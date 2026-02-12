#include <stdio.h>
#include <string.h>
int main(){

    struct student{
        char name[25];
        int rln;
        float prctg;
        struct subm{
            int sci;
            int mat;
            int eng;
        }mrks;
    }stu1={"Tony Stark", 114, 87.93, {91, 87, 83}}, *ptr;
    struct student stu2 ={"Peter Parker", 132, 96.34, {95, 97, 97}};
    struct student stu3;
    strcpy(stu3.name, "Loki Laufeyson");
    stu3.rln = 126;
    stu3.prctg = 99.99;
    stu3.mrks.sci = 99;
    stu3.mrks.mat = 99;
    stu3.mrks.eng = 99;
    struct student stu4 = stu2;
    ptr = &stu3;
    
    printf("%d- %s\t%f\t%d\t%d\t%d\n", stu1.rln, stu1.name, stu1.prctg, stu1.mrks.sci, stu1.mrks.mat, stu1.mrks.eng);
    printf("%d- %s\t%f\t%d\t%d\t%d\n", stu2.rln, stu2.name, stu2.prctg, stu2.mrks.sci, stu2.mrks.mat, stu2.mrks.eng);
    printf("%d- %s\t%f\t%d\t%d\t%d\n", stu3.rln, stu3.name, stu3.prctg, stu3.mrks.sci, stu3.mrks.mat, stu3.mrks.eng);
    printf("%d- %s\t%f\t%d\t%d\t%d\n", stu4.rln, stu4.name, stu4.prctg, stu4.mrks.sci, stu4.mrks.mat, stu4.mrks.eng);
    printf("%d- %s\t%f\t%d\t%d\t%d\n", ptr->rln, ptr->name, ptr->prctg, ptr->mrks);
    return 0;
}