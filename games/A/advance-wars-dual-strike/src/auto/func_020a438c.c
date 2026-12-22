/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a0a94();                              /* extern */
s8 func_020a44a0();                         /* extern */
s8 func_020a47fc();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020a438c(s32 arg0, s32 arg1, s8 *arg2, s8 *arg3) {
    s8 temp_r0;
    s8 temp_r0_2;
    void *temp_r1;

    if (func_020a0a94(*M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 **, 0x38)) == 0) {
        temp_r0 = func_020a47fc(arg0, arg1);
        if (temp_r0 != 0) {
            *arg2 = 4;
            *arg3 = temp_r0;
        }
        return;
    }
    if (func_020a0a94(*M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 **, 0x38)) != 1) {
        return;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38);
    if (arg0 != M2C_FIELD(temp_r1, u8 *, 2)) {
        return;
    }
    if (arg1 != M2C_FIELD(temp_r1, u8 *, 3)) {
        return;
    }
    temp_r0_2 = func_020a44a0(arg0, arg1);
    if (temp_r0_2 != 0) {
        *arg2 = 4;
        *arg3 = temp_r0_2;
    }
}
