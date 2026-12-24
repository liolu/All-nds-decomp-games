/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov042_02225930();
void func_020a2a3c();
void func_020a14b8();
void func_020a297c();
extern M2C_UNK data_ov042_0222628c;

s32 func_ov042_022253e8(s32 arg0) {
    func_ov042_02225930(arg0);
    *(M2C_UNK *) arg0 = &data_ov042_0222628c;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a14b8(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    return arg0;
}
