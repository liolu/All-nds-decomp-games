/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020a2a3c();
void func_020aa740();
void func_020a297c();
void func_02001c44();
extern M2C_UNK data_ov056_0222c258;

s32 func_ov056_0222a314(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c258;
    func_020a14b8(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x24);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020aa740(arg0 + 0x58);
    func_020a297c(arg0 + 0x64);
    func_02001c44(arg0 + 0x6C);
    func_02001c44(arg0 + 0x78);
    return arg0;
}
