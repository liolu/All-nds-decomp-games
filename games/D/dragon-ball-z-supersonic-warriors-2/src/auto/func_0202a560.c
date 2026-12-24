/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011b4(M2C_UNK, void *);                 /* extern */
s32 func_020011c8(M2C_UNK, void *);                 /* extern */
M2C_UNK func_02020a08(void *);                      /* extern */
M2C_UNK func_02020a70(void *, s16, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02021214(void *, u16);                 /* extern */
M2C_UNK func_02021834(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02021b44(void *, M2C_UNK);                 /* extern */
s32 func_0202605c(void *);                          /* extern */
s32 func_02026154(void *);                          /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */
extern s32 data_020d6010;

s32 func_0202a560(void *arg0) {
    s32 temp_r0;
    u16 temp_lr;
    u16 temp_r2;
    u8 temp_r1;

    if ((func_020011b4(0x800, arg0 + 0x26C) != 0) && (func_020011b4(2, arg0 + 0x26C) != 0)) {
        temp_lr = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u16 *, 2);
        func_02020a70(arg0, (s16) (temp_lr * 2), (s32) ((0 - (temp_lr << 5)) << 8) >> 0x10, 0, (s32) M2C_FIELD(arg0, u8 *, 7));
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x2AU);
        return 1;
    }
    if (func_020011b4(0x100, arg0 + 0x26C) != 0) {
        func_02020a08(arg0);
        if ((func_020011b4(2, arg0 + 0x26C) != 0) &&
            ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) > 0x1E)) {
            func_02027018(arg0, 0x1E00, 1);
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
            func_02021214(arg0, 0x19U);
            return 1;
        }
        if (func_020011b4(1, arg0 + 0x26C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
            func_02021214(arg0, 0x23U);
            M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
            M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
            M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x40000);
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0xCU);
        return 1;
    }
    if ((func_020011b4(0x400, arg0 + 0x26C) != 0) && (func_020011b4(1, arg0 + 0x26C) != 0)) {
        if (func_0202605c(arg0) != 0) {
            return 1;
        }
        if (func_02026154(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
            func_02021214(arg0, 0x2EU);
            M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x40400);
            M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
            M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
            func_020294e8(arg0, 0x20);
            temp_r0 = func_02021b44(arg0, 0xF);
            if (temp_r0 != 0) {
                func_02021834(temp_r0, 0, 4, 0);
            }
            func_02020a70(arg0, 0, 0, 0, 0);
            return 1;
        }
        temp_r1 = M2C_FIELD(arg0, u8 *, 7) + 0x20;
        if (((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) >=
             (s32) M2C_FIELD((M2C_FIELD(arg0, void **, 0x50) + ((s32) temp_r1 >> 6)), u8 *, 0x1F)) &&
            (M2C_FIELD(arg0, s32 *, 0x274) & (1 << ((s32) temp_r1 >> 6)))) {
            func_02021b44(arg0, 0xD);
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
            func_02021214(arg0, 0x2CU);
            M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
            M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
            M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x40000);
            func_02020a70(arg0, 0, 0, 0, 0);
            return 1;
        }
        goto block_21;
    }
block_21:
    if ((func_020011c8(1, arg0 + 0x26C) != 0) && (func_020011b4(0x400, arg0 + 0x26C) == 0) &&
        ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) >= 0xA)) {
        func_02020a08(arg0);
        func_02027018(arg0, 0xA00, 0);
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x24U);
        M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
        M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
        M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x40000);
        return 1;
    }
    if (func_020011c8(0x800, arg0 + 0x26C) != 0) {
        func_02020a70(arg0, 0x200, -0x20, 0, (s32) M2C_FIELD(arg0, u8 *, 7));
        if (M2C_FIELD(arg0, u8 *, 0x257) != 0) {
            M2C_FIELD(arg0, u16 *, 0x258) = (u16) (M2C_FIELD(arg0, u16 *, 0x258) + 1);
            temp_r2                       = M2C_FIELD(arg0, u16 *, 0x258);
            if ((s32) temp_r2 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u8 *, 0x1C)) {
                M2C_FIELD(arg0, s32 *, 0x250) = 0;
                M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
                func_02021214(arg0, (u16) (temp_r2 + 0x1C));
                return 1;
            }
        }
        M2C_FIELD(arg0, u16 *, 0x258) = 0U;
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x1CU);
        M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x1000);
        return 1;
    }
    if (func_020011c8(0x400, arg0 + 0x26C) != 0) {
        func_02020a70(arg0, 0x300, -0x20, 0, (s32) M2C_FIELD(arg0, u8 *, 7));
        M2C_FIELD(arg0, s8 *, 0x260)  = 0;
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x20U);
        M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x1000);
        return 1;
    }
    if (func_020011b4(2, arg0 + 0x26C) == 0) {
        return 0;
    }
    func_02020a70(arg0, 0, 0, 0, 0);
    M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0x18U);
    M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 1);
    return 1;
}
