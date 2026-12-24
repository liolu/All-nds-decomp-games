/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_02001c44();
void func_020a14b8();
void func_020a2a3c();
void func_ov020_02225af0();
extern M2C_UNK data_ov020_02227a58;

s32 func_ov020_02225a9c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227a58;
    func_020a297c(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_02001c44(arg0 + 0x2C);
    func_020a14b8(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    func_ov020_02225af0(arg0);
    return arg0;
}
