/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c4e28();                                /* extern */
s32 func_020c4ef4();                              /* extern */
M2C_UNK func_020d1814();                            /* extern */
M2C_UNK func_020d1f7c();                 /* extern */
M2C_UNK func_020d2500();                            /* extern */
M2C_UNK func_ov005_0233b4ec();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;
extern s32 data_027e0288;

void func_020bd7d4(void) {
    s32 var_r6;
    u8 temp_r0_2;
    u8 var_r4;
    u8 var_r5;
    void *temp_r0;

    if (data_027e027c == data_027e0288) {
        func_ov005_0233b4ec();
    }
    if ((M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x80) == 0) ||
        (func_020c4e28() == 0) ||
        (temp_r0 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48),
         (M2C_FIELD(temp_r0, u8 *, 0x80) != M2C_FIELD(temp_r0, u16 *, 0)))) {
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 2;
        func_020d1814();
        return;
    }
    var_r6 = 0;
    var_r4 = 1;
    do {
        if (func_020c4ef4(var_r4) != 0) {
            temp_r0_2 = M2C_FIELD(
                ((var_r4 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
                u8 *, 0x15);
            if (var_r6 < (s32) temp_r0_2) {
                var_r6 = (s32) temp_r0_2;
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 5U);
    var_r5 = 1;
    do {
        if ((func_020c4ef4(var_r5) != 0) &&
            (var_r6 >
             (s32) M2C_FIELD(
                 ((var_r5 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
                 u8 *, 0x15))) {
            func_020d1f7c(var_r5, 0x20);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 5U);
    func_020d2500();
}
