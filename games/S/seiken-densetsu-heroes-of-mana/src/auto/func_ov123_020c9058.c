#include "m2c.h"

s32 func_ov123_0206fc18(s32, void *);               /* extern */
s32 func_ov123_0206fca4(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_0206fda4(s32, void *);               /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020c9194();                          /* extern */
extern void *data_ov123_020dfc60;

void func_ov123_020c9058(void) {
    s32 temp_r0;

    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & 0x100) {
        return;
    }
    if (func_ov123_020c9194() < 0) {
        M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x10000);
        func_ov123_020c8574(6, -0x1E);
        return;
    }
    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & 0x100) {
        return;
    }
    temp_r0 = func_ov123_0206fca4(2, 1, 0);
    if (temp_r0 < 0) {
        M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x10000);
        func_ov123_020c8574(6, -0x32);
        return;
    }
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) = temp_r0;
    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & 0x100) {
        return;
    }
    if (func_ov123_0206fda4(M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C), data_ov123_020dfc60 + 0x30) < 0) {
        M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x10000);
        func_ov123_020c8574(6, -0x32);
        return;
    }
    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & 0x100) {
        return;
    }
    if (func_ov123_0206fc18(M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C), data_ov123_020dfc60 + 0x24) >= 0) {
        return;
    }
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x10000);
    func_ov123_020c8574(6, -0x3C);
}
