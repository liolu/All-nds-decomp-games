/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_ov000_02212880();
void func_02001c44();
void func_ov000_02212158();
extern M2C_UNK data_ov000_02217b68;

s32 func_ov000_02212a90(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217b68;
    func_020aa740(arg0 + 0x1C);
    func_ov000_02212880(arg0 + 0x28);
    func_02001c44(arg0 + 0x34);
    func_ov000_02212158(arg0 + 0x48);
    return arg0;
}
