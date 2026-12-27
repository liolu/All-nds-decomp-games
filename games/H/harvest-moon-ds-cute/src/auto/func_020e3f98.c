#include "m2c.h"

s32 func_020b24f4(M2C_UNK);                         /* extern */
M2C_UNK func_020b255c(M2C_UNK);                     /* extern */
s32 func_020b25d4(M2C_UNK);                         /* extern */
s32 func_020e4088(M2C_UNK, M2C_UNK *);              /* extern */
u16 func_02118ac4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0211b49c(s32, u16, void *);            /* extern */
M2C_UNK func_0212d958(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_022cc3c8;

void func_020e3f98(void *arg0, M2C_UNK arg1) {
    u8 sp0[96];

    M2C_FIELD(arg0, s32 *, 0x2C) = func_020e4088(arg1, sp0);
    func_0212d958(sp0, func_020b24f4(1) + 0x180, 0x60);
    func_0212d958(sp0, func_020b25d4(1) + 0x180, 0x60);
    func_020b255c(1);
    M2C_FIELD(arg0, u16 *, 0x30) = func_02118ac4(&data_022cc3c8, 2);
    func_0211b49c(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, u16 *, 0x30), arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0)   = 0x7700;
    M2C_FIELD(arg0, s32 *, 4)   = 0x2800;
    M2C_FIELD(arg0, s8 *, 0xC)  = 3;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0xC;
}
