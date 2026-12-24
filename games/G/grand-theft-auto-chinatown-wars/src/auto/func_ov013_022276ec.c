/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov013_02227734();
void func_020a6ac4();
void func_020a6ac4();
void func_020a2a3c();
void func_020aa740();
void func_02001c44();
extern M2C_UNK data_ov013_0222957c;

s32 func_ov013_022276ec(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_0222957c;
    func_ov013_02227734(arg0 + 0x1c);
    func_020a6ac4(arg0 + 0x24);
    func_020a6ac4(arg0 + 0x2c);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020aa740(arg0 + 0x3c);
    func_02001c44(arg0 + 0x4c);
    return arg0;
}
