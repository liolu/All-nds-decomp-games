/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201d864(void *, M2C_UNK);                 /* extern */
s32 func_02025c10(void *);                          /* extern */
void *func_0202727c(u8);                            /* extern */
void *func_02027298(u8);                            /* extern */
extern void *data_020d6010;

u8 func_020266d4(void *arg0) {
    s32 temp_r3;
    u8 temp_r0_2;
    u8 var_r0;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_02027298(M2C_FIELD(arg0, u8 *, 0x1A));
    temp_r0 = func_0202727c(M2C_FIELD(arg0, u8 *, 0x1A));
    temp_r3 = M2C_FIELD(temp_r4, s32 *, 0x250);
    if (temp_r3 & 0x400) {
        return 0U;
    }
    if (M2C_FIELD(data_020d6010, u8 *, 0x1675) != 0) {
        return 0U;
    }
    if (M2C_FIELD(data_020d6010, s32 *, 0x11E4) != 0) {
        return 0U;
    }
    if ((u32) M2C_FIELD(temp_r0, u8 *, 0x8C9) <= 1U) {
        return 0U;
    }
    if (temp_r3 & 0x80) {
        return 0U;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 6);
    if (((u32) temp_r0_2 >= 0x2EU) && (temp_r0_2 != 0x32)) {
        return 0U;
    }
    if (func_0201d864(temp_r4, 2) == 0) {
        return 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x250) & 2) {
        return 0U;
    }
    if (M2C_FIELD(temp_r4, s16 *, 0x24A) == 0) {
        return 0U;
    }
    M2C_FIELD(data_020d6010, s32 *, 0x1670) = func_02025c10(arg0);
    if (M2C_FIELD(data_020d6010, s32 *, 0x1670) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
