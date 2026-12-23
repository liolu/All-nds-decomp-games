/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202d710();      /* extern */
M2C_UNK func_0202d730();                 /* extern */
s32 func_0202d7cc();                          /* extern */

void func_0203a87c(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0xC) != 2)) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_0202d7cc(arg0 + 8);
        M2C_FIELD(arg0, s32 *, 0xC)  = 2;
        func_0202d730(arg0 + 8, 0);
        return;
    }
    if ((arg1 == 0) && (M2C_FIELD(arg0, s32 *, 0xC) == 2)) {
        if (func_0202d710(arg0 + 8, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 4),
                          M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    }
}
