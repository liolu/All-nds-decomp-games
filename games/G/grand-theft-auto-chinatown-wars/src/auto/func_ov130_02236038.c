/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14(); /* extern */
M2C_UNK func_0200ff84();         /* extern */
s32 func_02010220();             /* extern */
extern M2C_UNK data_0217be40;

void func_ov130_02236038(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = ((s32) *arg1 >> 0xC) - 0xA;
    if (var_r4 > 0x64) {
        var_r4 = 0x64;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14C) == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x14C) = func_0200fa14(&data_0217be40, 0x14C, 0x7F, 2, 1, 0, 0x3F, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14C) != 0xFF) {
        temp_r0 = func_02010220(&data_0217be40, 0x14C, 0);
        if (temp_r0 != 0) {
            func_0200ff84(&data_0217be40, M2C_FIELD(arg0, s32 *, 0x14C), temp_r0 - (var_r4 * 4));
        }
    }
}
