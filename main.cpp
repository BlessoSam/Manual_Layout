#include "manuallayout.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    ManualLayout w;
    w.show();
    return a.exec();
}
