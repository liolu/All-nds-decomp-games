/* compiler: 1.2/base */
#include "m2c.h"

void func_02020304(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~1);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) ((M2C_FIELD(arg1, s32 *, 0) & ~0x1E) | 2);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~0x3E0);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~0x7C00);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) & ~0x01F80000);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) & ~0x7E000000);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) & ~0x38000);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0) & 0x3FFFF);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0xF);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x10);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x1E0);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x200);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x3FC00);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & 0xF003FFFF);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0xF0000000);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) & ~0x1FF);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) & 0xFFFC01FF);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 8) & ~0x40000);
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
}
