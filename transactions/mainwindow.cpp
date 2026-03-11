#include "mainwindow.h"
#include "transaction.h"
#include "transactionlist.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>
#include <QMessageBox>
#include <QDoubleValidator>


MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
    setupUI();
    updateDateDisplay();
}

void MainWindow::setupUI() {
    QWidget* centralWidget = new QWidget(this);
    QVBoxLayout* mainLayout = new QVBoxLayout(centralWidget);


    dateLabel = new QLabel(this);
    QFont dateFont = dateLabel->font();
    dateFont.setPointSize(12);
    dateLabel->setFont(dateFont);
    mainLayout->addWidget(dateLabel);


    QFormLayout* formLayout = new QFormLayout();
    amountLabel = new QLabel("Amount:", this);
    amountInput = new QLineEdit(this);
    amountInput->setValidator(new QDoubleValidator(0, 1000000, 2, this));
    formLayout->addRow(amountLabel, amountInput);
    mainLayout->addLayout(formLayout);


    QHBoxLayout* buttonLayout = new QHBoxLayout();
    depositButton = new QPushButton("Deposit", this);
    withdrawalButton = new QPushButton("Withdrawal", this);
    toFileButton = new QPushButton("To file", this);

    buttonLayout->addWidget(depositButton);
    buttonLayout->addWidget(withdrawalButton);
    buttonLayout->addWidget(toFileButton);
    mainLayout->addLayout(buttonLayout);


    connect(depositButton, &QPushButton::clicked, this, &MainWindow::handleDeposit);
    connect(withdrawalButton, &QPushButton::clicked, this, &MainWindow::handleWithdrawal);
    connect(toFileButton, &QPushButton::clicked, this, &MainWindow::handleSaveToFile);

    setCentralWidget(centralWidget);
    setWindowTitle("Banking Transactions");
    resize(400, 200);
}

void MainWindow::updateDateDisplay() {
    dateLabel->setText(QString("Date: %1").arg(QDate::currentDate().toString("ddd MMM dd yyyy")));
}

void MainWindow::handleDeposit() {
    bool ok;
    double amount = amountInput->text().toDouble(&ok);

    if (ok && amount > 0) {
        TransactionList::getInstance().addTransaction(
            new Transaction(amount, TransactionType::DEPOSIT)
            );
        amountInput->clear();
    } else {
        QMessageBox::warning(this, "Invalid Input", "Please enter a valid positive amount.");
    }
}

void MainWindow::handleWithdrawal() {
    bool ok;
    double amount = amountInput->text().toDouble(&ok);

    if (ok && amount > 0) {
        TransactionList::getInstance().addTransaction(
            new Transaction(amount, TransactionType::WITHDRAWAL)
            );
        amountInput->clear();
    } else {
        QMessageBox::warning(this, "Invalid Input", "Please enter a valid positive amount.");
    }
}

void MainWindow::handleSaveToFile() {
    TransactionList::getInstance().writeToFile("transactions.txt");
    QMessageBox::information(this, "Success", "Transactions saved to file.");
}

MainWindow::~MainWindow()
{

}
