#include "m2c.h"

M2C_UNK func_ov008_021cf02c();                      /* extern */
M2C_UNK func_ov008_021d3340(); /* extern */
M2C_UNK func_ov008_021d3fa8();          /* extern */
s32 func_ov008_021d7f1c();                    /* extern */

void func_ov008_021d80e8(void *arg0) {
    s32 temp_r1;

    func_ov008_021d3340(arg0, 0, 0);
    func_ov008_021cf02c();
    if (func_ov008_021d7f1c(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 3;
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s32 *, 0x194) == 0)) {
        func_ov008_021d3fa8(M2C_FIELD(arg0, s32 *, 4), 1);
    } else if ((temp_r1 != 1) && (M2C_FIELD(arg0, s32 *, 0x194) != 0)) {
        func_ov008_021d3fa8(M2C_FIELD(arg0, s32 *, 4), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    func_ov008_021d3340(arg0, 0, 0);
}
