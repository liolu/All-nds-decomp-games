/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov060_02227768();
void func_02001c44();
void func_ov060_02220cfc();
void func_020a2a3c();
extern M2C_UNK data_ov060_02229564;

s32 func_ov060_02227728(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_02229564;
    func_020a297c(arg0 + 0x1C);
    func_ov060_02227768(arg0 + 0x24);
    func_02001c44(arg0 + 0x30);
    func_ov060_02220cfc(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
