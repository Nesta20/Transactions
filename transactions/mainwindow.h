#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void handleDeposit();
    void handleWithdrawal();
    void handleSaveToFile();

private:
    void setupUI();
    void updateDateDisplay();

    QLabel* dateLabel;
    QLabel* amountLabel;
    QLineEdit* amountInput;
    QPushButton* depositButton;
    QPushButton* withdrawalButton;
    QPushButton* toFileButton;
};

#endif
