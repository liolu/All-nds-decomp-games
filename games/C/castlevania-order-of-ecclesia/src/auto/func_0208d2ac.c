#include "m2c.h"

s32 func_ov021_02287b14();                          /* extern */

s32 func_0208d2ac(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r0;
    void *temp_r0_2;

    if ((s32) M2C_FIELD((func_ov021_02287b14() + (arg0 * 4)), s32 *, 0x77D0) > 0) {
        temp_r4_2 = func_ov021_02287b14();
        temp_r4 =
            (M2C_FIELD((func_ov021_02287b14() + (arg0 * 4)), s32 *, 0x77C0) * 0x60) + ((arg0 * 0x1680) + (temp_r4_2 + 0x1DB0));
        temp_r0                             = func_ov021_02287b14() + (arg0 * 4);
        M2C_FIELD(temp_r0, s32 *, 0x77D0)   = (s32) (M2C_FIELD(temp_r0, s32 *, 0x77D0) - 1);
        temp_r0_2                           = func_ov021_02287b14() + (arg0 * 4);
        M2C_FIELD(temp_r0_2, s32 *, 0x77C0) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x77C0) + 1);
        if (M2C_FIELD((func_ov021_02287b14() + (arg0 * 4)), s32 *, 0x77C0) == 0x3C) {
            M2C_FIELD((func_ov021_02287b14() + (arg0 * 4)), s32 *, 0x77C0) = 0;
        }
        return temp_r4 + 8;
    }
    return 0;
}
