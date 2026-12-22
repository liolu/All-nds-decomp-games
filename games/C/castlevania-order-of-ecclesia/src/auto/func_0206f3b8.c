#include "m2c.h"

void func_0206f3b8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 4);
    M2C_FIELD(arg0, s16 *, 0x6A) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x74) & 0x80) {
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (0 - M2C_FIELD(arg0, s16 *, 0x6A));
    }
}
