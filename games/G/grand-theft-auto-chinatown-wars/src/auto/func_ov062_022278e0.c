/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov062_02227964();
void func_ov062_022279a0();
void func_ov062_022279a4();
void func_ov062_022279e0();
void func_ov062_02227a1c();
void func_020a2a28();
void func_ov062_02227858();
void func_ov062_02227a58();
void func_ov062_02227594();
void func_020a14b8();
extern M2C_UNK data_ov062_022293f4;

s32 func_ov062_022278e0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_022293f4;
    func_ov062_02227964(arg0 + 0x20);
    func_ov062_022279a0(arg0 + 0x48);
    func_ov062_022279a4(arg0 + 0x4C);
    func_ov062_022279e0(arg0 + 0x6C);
    func_ov062_02227a1c(arg0 + 0x94);
    func_020a2a28(arg0 + 0xBC);
    func_ov062_02227858(arg0 + 0xC4);
    func_020a2a28(arg0 + 0xDC);
    func_ov062_02227a58(arg0 + 0xE4);
    func_ov062_02227858(arg0 + 0xEC);
    func_020a2a28(arg0 + 0x104);
    func_ov062_02227594(arg0 + 0x10C);
    func_020a14b8(arg0 + 0x120);
    return arg0;
}
