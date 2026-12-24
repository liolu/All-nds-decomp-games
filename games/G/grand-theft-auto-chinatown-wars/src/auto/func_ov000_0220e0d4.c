/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2cb4();
void func_ov000_0220d5bc();
s32 func_020b2ce8();
void func_ov000_0220a268();
void func_ov000_0220e134();
extern M2C_UNK data_021ebff0;

void func_ov000_0220e0d4(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        do {
            if (func_020b2cb4((s32) &data_021ebff0, var_r4) != 0) {
                func_ov000_0220d5bc((s32) arg0, var_r4, 1);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    temp_r0 = func_020b2ce8((s32) &data_021ebff0);
    if (temp_r0 != -1) {
        func_ov000_0220a268((s32) (arg0 + 0x20), (s32) (arg0 + 0xD8 + (0x5C * temp_r0)), temp_r0);
    }
    func_ov000_0220e134((s32) (arg0 + 0x20));
}
