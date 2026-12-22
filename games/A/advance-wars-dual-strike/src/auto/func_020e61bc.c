/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026e44();                     /* extern */
M2C_UNK func_020e5f80();                         /* extern */
M2C_UNK func_020e5fbc();                         /* extern */
M2C_UNK func_020e5ff8();                         /* extern */
M2C_UNK func_020e62b8();                         /* extern */
s32 func_020ebab8();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e61bc(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r0;
    u8 temp_r0_2;

    if (func_020ebab8() != 0) {
        func_02026e44(0x21);
        return;
    }
    temp_r1 = (arg0 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58);
    temp_r0 = (u32) (M2C_FIELD(temp_r1, s32 *, 0x6C) << 0x14) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        default:
        case 0:
            func_020e62b8(arg0);
            func_02026e44();
            return;
        case 1:
            func_020e5ff8(arg0);
            return;
        case 2:
            var_r2 = 0;
            if (M2C_FIELD(temp_r1, u8 *, 0x70) != 0) {
                temp_r0_2 = M2C_FIELD(temp_r1, u8 *, 0x25);
                var_r1    = 1;
                if ((temp_r0_2 != 1) && (temp_r0_2 != 2)) {
                    var_r1 = 0;
                }
                if (var_r1 != 0) {
                    var_r2 = 1;
                }
            }
            if (var_r2 != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 1) {
                func_020e5f80(arg0);
                return;
            }
            func_020e5fbc(arg0);
            return;
    }
}
