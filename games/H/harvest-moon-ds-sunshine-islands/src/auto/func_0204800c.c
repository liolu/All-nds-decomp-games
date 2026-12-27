#include "m2c.h"

M2C_UNK func_02064604();                 /* extern */
s32 func_02066758();                     /* extern */
s32 func_02075418();                     /* extern */
s32 func_ov002_02170e18();                   /* extern */
s32 func_ov002_02174ad0();               /* extern */

void func_0204800c(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u8 *, 0xE);
    switch (temp_r1) {                              /* irregular */
        case 9:
            var_r0 = func_ov002_02170e18(0x160);
            if (var_r0 != 0) {
                var_r0 = func_02066758(var_r0, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x158) = var_r0;
            return;
        case 18:
            var_r0_2 = func_ov002_02170e18(0x1F4);
            if (var_r0_2 != 0) {
                var_r0_2 = func_ov002_02174ad0(var_r0_2, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x160) = var_r0_2;
            return;
        case 19:
            var_r0_3 = func_ov002_02170e18(0x158);
            if (var_r0_3 != 0) {
                var_r0_3 = func_02075418(var_r0_3, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x164) = var_r0_3;
            return;
        default:
            temp_r0 = func_ov002_02170e18(0x14C);
            if (temp_r0 == 0) {
                return;
            }
            func_02064604(temp_r0, arg1);
            return;
    }
}
