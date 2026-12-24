/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_020a2a28();
void func_020aa740();
void func_ov099_02227608();
void func_ov099_02227658();
void func_ov099_022276ac();
void func_ov099_022279e8();
extern M2C_UNK data_ov099_022287a8;

s32 func_ov099_022275a4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov099_022287a8;
    func_020b8d1c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_020b8d1c(arg0 + 0x2C);
    func_020a2a28(arg0 + 0x34);
    func_020aa740(arg0 + 0x3C);
    func_ov099_02227608(arg0 + 0x4C);
    func_ov099_02227658(arg0 + 0xDC);
    func_ov099_022276ac(arg0 + 0x174);
    func_ov099_022279e8(arg0 + 0x7CC);
    return arg0;
}
