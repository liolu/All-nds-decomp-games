/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a2a28();
void func_02001c44();
void func_020aa740();
extern M2C_UNK data_ov000_02217430;

s32 func_ov000_0221307c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217430;
    func_020a297c(arg0 + 0x28);
    func_020a2a28(arg0 + 0x30);
    func_02001c44(arg0 + 0x38);
    func_020aa740(arg0 + 0x44);
    func_020aa740(arg0 + 0x50);
    return arg0;
}
