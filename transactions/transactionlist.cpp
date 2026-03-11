#include "transactionlist.h"

TransactionList& TransactionList::getInstance() {
    static TransactionList instance;
    return instance;
}

void TransactionList::addTransaction(Transaction* transaction) {
    transactions.append(transaction);
    qDebug() << transaction->toString();
}

void TransactionList::writeToFile(const QString& filename) {
    QFile file(filename);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);
        for (const Transaction* t : transactions) {
            out << t->toString() << "\n";
        }
        file.close();
    }
}

TransactionList::~TransactionList() {
    qDeleteAll(transactions);
    transactions.clear();
}
