/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082f30;
extern M2C_UNK data_0210f1b4;
extern M2C_UNK data_0210f21c;
extern M2C_UNK data_0210f284;
extern M2C_UNK data_0210f2ec;

void func_02046ef8(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082f30;
    func_0202e0b8(sp0, &data_0210f1b4);
    func_0202e0b8(sp28, &data_0210f21c);
    func_0202e0b8(sp50, &data_0210f284);
    func_0202e0b8(sp78, &data_0210f2ec);
    func_020383bc(0);
    func_0202e38c(3);
}
