/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a71f4();
void func_020b8824();
void func_020b7b9c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov074_0222de24;

void func_ov074_0222bf1c(s32 arg0, s32 arg1) {
    s32 sp8[3];

    func_020bcfa0(arg0, &data_021ebfe9, arg1 + 0x20C, 0, 1, 0);
    func_020a3818(sp8, &data_ov074_0222de24);
    func_020a6d30(arg0, sp8, 1, 0);
    func_020b40d4(arg0, 0xB4);
    func_020a71f4(arg0, 0);
    func_020b8824(arg0, 0xB);
    func_020b7b9c(arg0, 1);
}
