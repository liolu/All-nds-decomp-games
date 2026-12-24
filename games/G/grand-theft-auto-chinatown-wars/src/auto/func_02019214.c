/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d318();
void func_020187d8();
s32 func_020187cc();
s32 func_02019310();
extern u8 data_021714a0;
extern M2C_UNK func_02019298;

u16 func_02019214(u16 arg0) {
    s32 temp_r0;
    u16 var_r4;

    var_r4  = arg0;
    temp_r0 = func_0213d318();
    if (temp_r0 == 0x8000) {
        func_020187d8(3);
        func_020187cc(9);
        return 3U;
    }
    if (temp_r0 == 0) {
        func_020187d8(0x16);
        func_020187cc(9);
        return 0x18U;
    }
    if (!((1 << (var_r4 - 1)) & temp_r0)) {
        do {
            var_r4 += 1;
            if ((u32) var_r4 > 0x10U) {
                if ((u32) data_021714a0 < 0xFU) {
                    data_021714a0 += 1;
                    var_r4 = 1;
                    goto block_10;
                }
                return 0x18U;
            }
        block_10:
        } while (!((1 << (var_r4 - 1)) & temp_r0));
    }
    return (u16) func_02019310((s32) &func_02019298, (s32) var_r4);
}
