#include "m2c.h"

s32 func_020bf990(M2C_UNK);                         /* extern */
M2C_UNK func_020bf9f8(M2C_UNK);                     /* extern */
s32 func_020bfa70(M2C_UNK);                         /* extern */
s32 func_020f1c10(M2C_UNK, M2C_UNK *);              /* extern */
u16 func_02124cd8(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02126ce4(s32, u16, void *);            /* extern */
M2C_UNK func_02139ea8(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_022bd5dc;

void func_020f1b20(void *arg0, M2C_UNK arg1) {
    u8 sp0[96];

    M2C_FIELD(arg0, s32 *, 0x2C) = func_020f1c10(arg1, sp0);
    func_02139ea8(sp0, func_020bf990(1) + 0x180, 0x60);
    func_02139ea8(sp0, func_020bfa70(1) + 0x180, 0x60);
    func_020bf9f8(1);
    M2C_FIELD(arg0, u16 *, 0x30) = func_02124cd8(&data_022bd5dc, 2);
    func_02126ce4(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, u16 *, 0x30), arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0)   = 0x7700;
    M2C_FIELD(arg0, s32 *, 4)   = 0x2800;
    M2C_FIELD(arg0, s8 *, 0xC)  = 3;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0xC;
}
