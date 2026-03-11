#include "transaction.h"

Transaction::Transaction(double amount, TransactionType type)
    : amount(amount), type(type), dateTime(QDateTime::currentDateTime()) {}

QString Transaction::toString() const {
    QString typeStr = (type == TransactionType::DEPOSIT) ? "Deposit" : "Withdrawal";
    return QString("%1: R%2 on %3")
        .arg(typeStr)
        .arg(amount, 0, 'f', 2)
        .arg(dateTime.toString("ddd MMM dd yyyy 'at' hh:mm:ss"));
}
