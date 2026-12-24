/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

s32 func_0202f368();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020824d4;
extern M2C_UNK data_0210d1c0;
extern M2C_UNK data_0210d228;
extern M2C_UNK data_0210d290;
extern M2C_UNK data_0210d2f8;

void func_0203bcb0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    func_0202f368();
    *(Copy160 *) sp0 = *(Copy160 *) &data_020824d4;
    func_0202e0b8(sp0, &data_0210d1c0);
    func_0202e0b8(sp28, &data_0210d228);
    func_0202e0b8(sp50, &data_0210d290);
    func_0202e0b8(sp78, &data_0210d2f8);
    func_020383bc(0);
    func_0202e38c(3);
}
