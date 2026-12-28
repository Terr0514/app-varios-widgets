#include "dialog.h"
#include "ui_dialog.h"
#include "qmatematicas.h"
Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);
    QObject::connect(ui->horizontalSlider, SIGNAL(valueChanged(int)),ui->dial,SLOT(setValue(int)));
    QObject::connect(ui->dial,SIGNAL(valueChanged(int)),ui->horizontalSlider,SLOT(setValue(int)));
    QObject::connect(ui->horizontalSlider,SIGNAL(valueChanged(int)),ui->lcdNumber,SLOT(display(int)));

}

Dialog::~Dialog()
{
    delete ui;
}





bool Dialog::esPrimo(int n)
{
    int div =2;
    while(div <n){

        if(n % div == 0){
            return false;
        }
    }
    return true;
}

double Dialog::factorial(double num)
{
    double factorial = 1, contador = 1;
     if (num==0|| num==1)
     return factorial;
     while(contador<= num){
         factorial*= contador;
         contador++;
     }
     return factorial;
}

double Dialog::factorialRec(double num)
{
    double contador = 1;
    double factorial =1;
    if (num==0|| num==1)
    return factorial;
    while (num >= contador){

     factorial = num * factorialRec(num-1);
     contador ++;
}
 return factorial;
}


void Dialog::on_pushButton_clicked()
{
    int x = ui ->spinBox->value();
    double y = ui->doubleSpinBox->value();
    double resultado = pow(x,y);

    ui->label_3->setText("resulatado: "+QString::number(resultado));
}

void Dialog::on_pushButton_2_clicked()
{
int num = ui->horizontalSlider->value();
QString cadena = "Resulatado= ";
if (esPrimo(num)){
    cadena += "es primo";
    ui->label_4->setText(cadena);
}else{
    cadena += "no es primo";
    ui->label_4->setText(cadena);
}
}


void Dialog::on_pushButton_3_clicked()
{
    int n = ui ->dial->value();
    int f = factorial(n);
    ui->label_4->setText("resultado= "+QString::number(f));
}

