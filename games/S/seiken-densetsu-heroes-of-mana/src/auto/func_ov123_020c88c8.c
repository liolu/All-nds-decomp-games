#include "m2c.h"

M2C_UNK OS_CreateThread(void *, M2C_UNK *, M2C_UNK, void *, s32, s32); /* extern */
M2C_UNK OS_KillThread(void *, M2C_UNK);             /* extern */
s32 func_0200e18c(void *);                          /* extern */
M2C_UNK func_0200df60(void *, M2C_UNK);             /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020c8894();                          /* extern */
M2C_UNK func_ov123_020c8c48();                      /* extern */
M2C_UNK func_ov123_020c8ce0(void *);                /* extern */
extern void *data_ov123_020dfc60;
extern M2C_UNK func_ov123_020c8d34;

void func_ov123_020c88c8(s32 arg0, s16 arg1, s32 arg2) {
    if (data_ov123_020dfc60 == NULL) {
        func_ov123_020c8574(6, -0x32);
        return;
    }
    if (arg0 == 0) {
        func_ov123_020c8574(6, -0x32);
        return;
    }
    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & ~0xFFFF) {
        func_ov123_020c8574(6, -0x32);
        return;
    }
    if (func_ov123_020c8894() == 0) {
        func_ov123_020c8574(6, -0x32);
        return;
    }
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x1C)   = arg0;
    M2C_FIELD(data_ov123_020dfc60, s16 *, 0x20)   = arg1;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x19E4) = arg2;
    if (func_0200e18c(data_ov123_020dfc60 + 0x920) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x920, 0);
    }
    if (func_0200e18c(data_ov123_020dfc60 + 0x860) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x860, 0);
    }
    if ((s32) M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) >= 0) {
        func_ov123_020c8c48();
    }
    OS_CreateThread(data_ov123_020dfc60 + 0x860, &func_ov123_020c8d34, 0, data_ov123_020dfc60 + 0x11E4, 0x800,
                    (s32) M2C_FIELD(data_ov123_020dfc60, u8 *, 0x9E0));
    func_0200df60(data_ov123_020dfc60 + 0x860, 0x80);
    func_ov123_020c8ce0(data_ov123_020dfc60 + 0x860);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 2);
}
