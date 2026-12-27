#include "m2c.h"

s32 func_ov008_021cefa0();                       /* extern */
M2C_UNK func_ov008_021d3340(); /* extern */

void func_ov008_021d825c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_ov008_021cefa0(M2C_FIELD(arg0, s32 *, 0x1B0));
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == -1) {
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 4;
        return;
    }
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        func_ov008_021d3340(arg0, 0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 3;
    func_ov008_021d3340(arg0, 0, 0);
}
