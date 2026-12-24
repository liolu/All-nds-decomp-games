/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a2a28();
void func_020b8d1c();
void func_ov087_0222a58c();
void func_020a2a3c();
extern M2C_UNK data_ov087_0222c2fc;

s32 func_ov087_0222a654(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov087_0222c2fc;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a2a28(arg0 + 0x30);
    func_020b8d1c(arg0 + 0x38);
    func_020aa740(arg0 + 0x40);
    func_ov087_0222a58c(arg0 + 0x50);
    func_020a2a3c(arg0 + 0x7C, 0, 0);
    func_020a2a3c(arg0 + 0x84, 0, 0);
    func_020a2a3c(arg0 + 0x8C, 0, 0);
    func_020a2a3c(arg0 + 0x94, 0, 0);
    return arg0;
}
