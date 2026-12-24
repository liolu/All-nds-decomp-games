/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_020a297c();
void func_020a2a28();
void func_020aa740();
void func_020a2a3c();
void func_02001c44();
void func_ov042_02223448();
extern M2C_UNK data_ov042_0222636c;

s32 func_ov042_022255c0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov042_0222636c;
    func_020b8d1c(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020a2a28(arg0 + 0x2C);
    func_020aa740(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_02001c44(arg0 + 0x58);
    func_ov042_02223448(arg0);
    return arg0;
}
