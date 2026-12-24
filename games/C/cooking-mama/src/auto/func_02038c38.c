/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082284;
extern s32 data_0210ca50;
extern M2C_UNK data_0210ca80;
extern M2C_UNK data_0210cae8;
extern M2C_UNK data_0210cb50;
extern M2C_UNK data_0210cbb8;

void func_02038c38(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082284;
    func_020379c8(sp0, 0x18, data_0210ca50 + 0xA);
    func_0202e0b8(sp28, &data_0210cae8);
    func_0202e0b8(sp50, &data_0210cb50);
    func_0202e0b8(sp78, &data_0210cbb8);
    func_0202e0b8(sp0, &data_0210ca80);
    func_020383bc(0);
    func_0202e38c(3);
}
