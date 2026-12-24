#include "m2c.h"

M2C_UNK func_020153e4();                     /* extern */
s32 func_0201f71c();                /* extern */
M2C_UNK func_02036b14();                /* extern */
s32 func_0203c2c8();                          /* extern */
M2C_UNK func_0203d238();                            /* extern */
M2C_UNK func_0203d56c();                /* extern */
M2C_UNK func_0203d660();                /* extern */
M2C_UNK func_02079a88();                     /* extern */
s32 func_02079c58();                                /* extern */
s32 func_02079d5c();                                /* extern */
s32 func_02088af4();                          /* extern */
s32 func_02088c80();                         /* extern */
M2C_UNK func_02088fa4();            /* extern */
M2C_UNK func_020890cc();                /* extern */
M2C_UNK func_0209b420(); /* extern */
s32 func_0209b6e0();                  /* extern */
s32 func_020b76a0();                     /* extern */

void func_020b6a14(void *arg0) {
    u16 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 4) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        if (func_0203c2c8(arg0 + 0x34) != 0) {
            func_020153e4(4);
            func_0209b420(arg0 + 0xC, arg0 + 0x34, arg0 + 0x50, 1);
            temp_r4 = (M2C_FIELD(arg0, s32 *, 0x44) - M2C_FIELD(arg0, s32 *, 0x3C)) + 0x71;
            if (func_02088c80(0xA) != 0) {
                return;
            }
            func_02036b14(4, temp_r4);
            func_0203d238();
            return;
        }
        if (func_0201f71c(0, 1) != 0) {
            if (func_0209b6e0(arg0 + 0xC, arg0 + 0x34) != 0) {
                func_020153e4(0);
                func_020890cc(func_02088af4(arg0), 0);
                return;
            }
            func_020153e4(3);
            return;
        }
        if (func_0201f71c(0, 2) == 0) {
            return;
        }
        func_020153e4(2);
        func_02079a88(0);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        func_0209b420(arg0 + 0xC, arg0 + 0x34, arg0 + 0x50);
        if (func_02088c80(0xA) == 0) {
            func_02036b14(4, 0x6EU);
            func_0203d238();
        }
        func_0203d660(0xE, 0xFFFF);
        return;
    }
    if (func_02079d5c() == 0) {
        return;
    }
    if (func_020b76a0(arg0 + 0x6C, func_02079c58()) != 0) {
        return;
    }
    if (func_0201f71c(0, 2) == 0) {
        return;
    }
    func_020153e4(2);
    M2C_FIELD(arg0, u8 *, 4)  = 6U;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0203d56c(0xE, 0xFFFF);
    if (func_02088c80(0x14) == 0) {
        func_02088fa4(0x14, 0);
    }
    if (func_02088c80(0x13) != 0) {
        return;
    }
    func_02088fa4(0x13, 0);
}
