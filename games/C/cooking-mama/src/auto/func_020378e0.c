/* compiler: 1.2/sp4 */
#include "m2c.h"
static inline s32 abs_s32(s32 x) {
    if (x < 0) {
        x = -x;
    }
    return x;
}

s32 func_0206e770();
void *func_02076e58();                      /* extern */

s32 func_020378e0(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_r2;
    s16 var_r3;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_0206e770();
    if (M2C_FIELD(arg0, u16 *, 4) & 0x80) {
        temp_r0 = func_02076e58(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x20), M2C_FIELD(arg0, u16 *, 0x18));
        temp_r1 = temp_r0 + 8;
        var_r3  = M2C_FIELD(arg0, s16 *, 6) + M2C_FIELD(temp_r1, s16 *, 4) +
                 abs_s32(M2C_FIELD(temp_r0, s16 *, 8) - M2C_FIELD(temp_r1, s16 *, 4));
        var_r2 = M2C_FIELD(arg0, s16 *, 8) + M2C_FIELD(temp_r1, s16 *, 6) +
                 abs_s32(M2C_FIELD(temp_r1, s16 *, 2) - M2C_FIELD(temp_r1, s16 *, 6));
    } else {
        var_r3 = M2C_FIELD(arg0, s16 *, 6);
        var_r2 = M2C_FIELD(arg0, s16 *, 8);
    }
    if (((s32) (var_r3 - arg1) <= (s32) M2C_FIELD(temp_r4, u16 *, 0)) &&
        ((s32) M2C_FIELD(temp_r4, u16 *, 0) <= (s32) (var_r3 + arg1))) {
        if (((s32) (var_r2 - arg2) <= (s32) M2C_FIELD(temp_r4, u16 *, 2)) &&
            ((s32) M2C_FIELD(temp_r4, u16 *, 2) <= (s32) (var_r2 + arg2)) && (M2C_FIELD(temp_r4, u16 *, 4) == 1)) {
            return 1;
        }
    }
    return 0;
}
