#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <QString>
#include <QDateTime>

enum class TransactionType { DEPOSIT, WITHDRAWAL };

class Transaction {
public:
    Transaction(double amount, TransactionType type);
    QString toString() const;
    QDateTime getDateTime() const { return dateTime; }
    double getAmount() const { return amount; }
    TransactionType getType() const { return type; }

private:
    QDateTime dateTime;
    double amount;
    TransactionType type;
};

#endif
