/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204a888();                   /* extern */
s32 *func_02053adc();                               /* extern */
M2C_UNK func_02054c30();              /* extern */

void func_0204a9ac(void *arg0) {
    M2C_UNK sp0;

    func_0204a888(&sp0);
    M2C_FIELD(&sp0, u8 *, 0) = (u8) ((M2C_FIELD(&sp0, u8 *, 0) & ~0xF) | ((u8) M2C_FIELD(arg0, s32 *, 0) & 0xF));
    M2C_FIELD(&sp0, u8 *, 0) = (u8) ((M2C_FIELD(&sp0, u8 *, 0) & ~0xF0) | (u8) ((u8) M2C_FIELD(arg0, s32 *, 4) * 0x10));
    M2C_FIELD(&sp0, u8 *, 1) = (u8) ((M2C_FIELD(&sp0, u8 *, 1) & ~0xF) | ((u8) M2C_FIELD(arg0, s32 *, 8) & 0xF));
    M2C_FIELD(&sp0, u8 *, 1) = (u8) ((M2C_FIELD(&sp0, u8 *, 1) & ~0xF0) | (u8) ((u8) M2C_FIELD(arg0, s32 *, 0xC) * 0x10));
    M2C_FIELD(&sp0, u8 *, 2) = (u8) ((M2C_FIELD(&sp0, u8 *, 2) & ~0xF) | ((u8) M2C_FIELD(arg0, s32 *, 0x10) & 0xF));
    M2C_FIELD(&sp0, u8 *, 2) = (u8) ((u8) ((u8) M2C_FIELD(arg0, s32 *, 0x14) * 0x10) | (M2C_FIELD(&sp0, u8 *, 2) & ~0xF0));
    M2C_FIELD(&sp0, u8 *, 3) = (u8) ((M2C_FIELD(&sp0, u8 *, 3) & ~0xF) | ((u8) M2C_FIELD(arg0, s32 *, 0x18) & 0xF));
    func_02054c30(*func_02053adc(), &sp0);
}
