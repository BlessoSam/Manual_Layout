#ifndef RECIEVERCLASS_H
#define RECIEVERCLASS_H

#include <QObject>

class RecieverClass : public QObject
{
    Q_OBJECT
public:
    explicit RecieverClass(QObject *parent = nullptr);
    ~RecieverClass();
public slots:
    void slot_form_data(QString str);
    void range_from_gibmal(int range1,int range2,int range3,int range4,int range5,int range6);
    void text_From_Gibmal(QString text);
    void text_from_transmit(QString text);

signals:

};

#endif // RECIEVERCLASS_H
