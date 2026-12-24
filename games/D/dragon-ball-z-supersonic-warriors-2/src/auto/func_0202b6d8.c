/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011b4(M2C_UNK, void *);                 /* extern */
s32 func_020011c8(M2C_UNK, void *);                 /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02027108(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */
extern s32 data_020d6010;

void func_0202b6d8(void *arg0) {
    if (func_020011b4(0x100, arg0 + 0x26C) == 0) {
        func_0202acdc(arg0);
        return;
    }
    if ((func_020011b4(2, arg0 + 0x26C) != 0) &&
        ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) > 0x1E)) {
        func_02027018(arg0, 0x1E00, 1);
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x19);
        return;
    }
    if (func_020011c8(1, arg0 + 0x26C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x23);
        M2C_FIELD(arg0, u8 *, 0x20)   = (u8) M2C_FIELD(arg0, u8 *, 7);
        M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
        M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x40000);
        return;
    }
    func_02027108(arg0, 0x96);
}
