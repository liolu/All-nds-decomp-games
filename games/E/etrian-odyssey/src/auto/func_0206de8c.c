#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0206df40(void *, void *);              /* extern */

s32 func_0206de8c(void *arg0, void *arg1, s32 arg2, s16 arg3, s16 arg4) {
    s16 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    func_02007688(arg0, 0, 0x2F8);
    M2C_FIELD(arg0, s32 *, 0)     = arg2;
    M2C_FIELD(arg0, s16 *, 0x284) = arg3;
    M2C_FIELD(arg0, s16 *, 0x286) = arg4;
    M2C_FIELD(arg0, u16 *, 0x28A) = (u16) M2C_FIELD(arg1, u16 *, 0x38);
    func_0206df40(arg0 + 0x20, arg1);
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
    return 1;
}
