#include "m2c.h"

void func_02053910();
extern s32 data_021c1500;

s32 func_ov000_021c62c8(s32 arg0) {
    s32 sp8;
    s32 sp4;
    s32 var_r4;

    var_r4 = 0;
    func_02053910(data_021c1500, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC), &sp8, &sp4);
    if (((s32) (sp8 << 0xC) >= -0x40000) && ((s32) (sp8 << 0xC) <= 0x140000)) {
        if (((s32) (sp4 << 0xC) >= -0x40000) && ((s32) (sp4 << 0xC) <= 0x100000)) {

        } else {
            goto block_7;
        }
    } else {
block_7:
        var_r4 = 1;
    }
    return var_r4;
}
