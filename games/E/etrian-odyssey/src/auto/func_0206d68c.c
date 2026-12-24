/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_020621ac(s32);                           /* extern */
M2C_UNK func_0206ba3c(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0206d7a8(void *, void *);              /* extern */
M2C_UNK func_02070660(M2C_UNK *, s32, M2C_UNK);     /* extern */

s32 func_0206d68c(void *arg0, void *arg1, s32 arg2) {
    u8 sp0[12];
    s16 temp_r1;
    s32 var_r4;
    void *temp_r0;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    func_02007688(arg0, 0, 0x2F8);
    M2C_FIELD(arg0, s32 *, 0)     = arg2;
    M2C_FIELD(arg0, s16 *, 0x28A) = (s16) M2C_FIELD(arg1, u8 *, 0x48);
    M2C_FIELD(arg0, s16 *, 0x286) = -1;
    func_0206d7a8(arg0 + 0x20, arg1);
    M2C_FIELD(arg0, s8 *, 0x2D6) = 1;
    if (arg0 != NULL) {
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x2F4);
        if ((s32) temp_r1 >= 0) {
            M2C_FIELD(arg0, s16 *, 0x2F4) = (s16) (temp_r1 - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x2F4) < 0) {
                func_02007688(arg0 + 0x2E4, 0, 0x14);
                M2C_FIELD(arg0, s16 *, 0x2F4) = -1;
            }
        }
    }
    var_r4 = 1;
    do {
        temp_r0 = func_020621ac(var_r4);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s8 *, 3) != 0)) {
            if (M2C_FIELD(arg1, u16 *, 0x46) & (1 << (var_r4 - 1))) {
                func_02070660(sp0, var_r4, 5);
                func_0206ba3c(arg0, sp0);
            }
        }
        var_r4 += 1;
    } while (var_r4 <= 9);
    return 1;
}
