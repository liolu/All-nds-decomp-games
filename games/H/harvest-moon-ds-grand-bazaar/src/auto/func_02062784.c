#include "m2c.h"

s32 func_020035a8();                                /* extern */
s32 func_02064648();                              /* extern */

void func_02062784(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x68) = (s16) ((func_020035a8() & 0x1FF) + 0x200);
    M2C_FIELD(arg0, s16 *, 0x58) = 2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u16 *, 8) * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (func_020035a8() & 0x7F));
    M2C_FIELD(arg0, s8 *, 0x63)  = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((M2C_FIELD(arg0, s32 *, 0x70) | 0x20000000) & ~0x80000000);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((M2C_FIELD(arg0, s32 *, 0x70) & ~0x1FC00000) |
                                          ((u32) (func_02064648(M2C_FIELD(arg0, u8 *, 0x5D)) << 0x19) >> 3));
}
