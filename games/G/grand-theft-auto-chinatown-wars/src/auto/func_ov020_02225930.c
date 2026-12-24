/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a14b8();
void func_ov020_02220cd0();
void func_020a2a3c();
void func_020028e8();
extern M2C_UNK data_ov020_02227b38;

s32 func_ov020_02225930(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227b38;
    func_020a297c(arg0 + 0x30);
    func_020aa740(arg0 + 0x38);
    func_020a14b8(arg0 + 0x44);
    func_020a14b8(arg0 + 0x4C);
    func_ov020_02220cd0(arg0 + 0x54);
    func_020a2a3c(arg0 + 0x6C, 0, 0);
    func_020028e8(arg0 + 0x74);
    func_020028e8(arg0 + 0x78);
    func_020028e8(arg0 + 0x7C);
    return arg0;
}
