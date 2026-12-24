/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_02001c44();
void func_020a1984();
extern M2C_UNK data_ov078_02231eac;

s32 func_ov078_0222f1b8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231eac;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a297c(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_02001c44(arg0 + 0x4C);
    func_020a1984(arg0 + 0x5C);
    return arg0;
}
