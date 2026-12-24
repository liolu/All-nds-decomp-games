/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_020a14b8();
void func_020a2a3c();
void func_ov073_0222ec4c();
void func_02001c44();
void func_ov073_0222f024();
extern M2C_UNK data_ov073_02231950;

s32 func_ov073_0222efd4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231950;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a14b8(arg0 + 0x30);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov073_0222ec4c(arg0 + 0x44);
    func_02001c44(arg0 + 0x4C);
    func_ov073_0222f024(arg0 + 0x60);
    return arg0;
}
