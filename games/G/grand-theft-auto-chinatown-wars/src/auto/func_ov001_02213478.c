/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d318();
void func_ov001_02212e7c();
s32 func_ov001_02212e2c();
s32 func_ov001_02213578();
extern M2C_UNK func_ov001_022134e8;

u16 func_ov001_02213478(u16 arg0) {
    s32 temp_r0;
    u16 var_r4;

    var_r4  = arg0;
    temp_r0 = func_0213d318();
    if (temp_r0 == 0x8000) {
        func_ov001_02212e7c(3);
        func_ov001_02212e2c(9);
        return 3U;
    }
    if (temp_r0 == 0) {
        func_ov001_02212e7c(0x16);
        func_ov001_02212e2c(9);
        return 0x18U;
    }
    if (!((1 << (var_r4 - 1)) & temp_r0)) {
        do {
            var_r4 += 1;
            if ((u32) var_r4 > 0x10U) {
                return 0x18U;
            }
        } while (!((1 << (var_r4 - 1)) & temp_r0));
    }
    return (u16) func_ov001_02213578((s32) &func_ov001_022134e8, (s32) var_r4);
}
