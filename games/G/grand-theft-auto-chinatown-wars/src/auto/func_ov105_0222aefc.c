/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
void func_02001c44();
void func_020aa740();
void func_ov105_0222af40();
extern M2C_UNK data_ov105_0222d358;

s32 func_ov105_0222aefc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov105_0222d358;
    func_020a2a3c(arg0 + 0x2c, 0, 0);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_02001c44(arg0 + 0x40);
    func_020aa740(arg0 + 0x50);
    func_ov105_0222af40(arg0 + 0x5c);
    return arg0;
}
