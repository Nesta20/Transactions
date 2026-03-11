#ifndef TRANSACTIONLIST_H
#define TRANSACTIONLIST_H

#include "transaction.h"
#include <QList>
#include <QFile>
#include <QTextStream>

class TransactionList {
public:
    static TransactionList& getInstance();
    void addTransaction(Transaction* transaction);
    void writeToFile(const QString& filename);
    const QList<Transaction*>& getTransactions() const { return transactions; }


    TransactionList(const TransactionList&) = delete;
    TransactionList& operator=(const TransactionList&) = delete;

private:
    TransactionList() {}
    ~TransactionList();
    QList<Transaction*> transactions;
};

#endif
