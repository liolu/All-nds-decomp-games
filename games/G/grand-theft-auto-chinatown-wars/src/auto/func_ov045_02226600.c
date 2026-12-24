/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov045_022269e0();
void func_020a297c();
void func_020a2a28();
void func_02001c44();
void func_ov045_02226644();
void func_020a2a3c();
extern M2C_UNK data_ov045_02227320;

s32 func_ov045_02226600(s32 arg0) {
    func_ov045_022269e0(arg0);
    *(M2C_UNK *) arg0 = &data_ov045_02227320;
    func_020a297c(arg0 + 0x3C);
    func_020a2a28(arg0 + 0x44);
    func_02001c44(arg0 + 0x50);
    func_ov045_02226644(arg0 + 0x5C);
    func_020a2a3c(arg0 + 0x188, 0, 0);
    return arg0;
}
