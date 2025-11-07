#include "recieverclass.h"
#include <QDebug>

RecieverClass::RecieverClass(QObject *parent) : QObject(parent)
{

}
RecieverClass::~RecieverClass(){

}

void RecieverClass::slot_form_data(QString str)
{
  qDebug()<<str;
}
void RecieverClass::range_from_gibmal(int range1,int range2,int range3,int range4,int range5,int range6){
    qDebug()<<"Command 1: "<<range1<<"\t"<<"Commmand 2:"<<range2<<"\t"
           <<"Command 3:"<<range3<<"\t"<<"Command 4"<<range4<<"\t"<<"Command 5"<<range5
          <<"\t"<<"Command 6:"<<range6;
}

void RecieverClass::text_From_Gibmal(QString text){
    qDebug()<<text;
}

void RecieverClass::text_from_transmit(QString text){
    qDebug()<<"Text From Transmit and Recieve"<<text;
}


