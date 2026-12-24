/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[50];
} Copy200;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02083904;
extern M2C_UNK data_02110b9c;
extern M2C_UNK data_02110c04;
extern M2C_UNK data_02110c6c;
extern M2C_UNK data_02110cd4;
extern M2C_UNK data_02110d3c;

void func_02052390(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    *(Copy200 *) sp0 = *(Copy200 *) &data_02083904;
    func_0202e0b8(sp0, &data_02110b9c);
    func_0202e0b8(sp28, &data_02110c04);
    func_0202e0b8(sp50, &data_02110c6c);
    func_0202e0b8(sp78, &data_02110cd4);
    func_0202e0b8(spA0, &data_02110d3c);
    func_020383bc(0);
    func_0202e38c(3);
}
