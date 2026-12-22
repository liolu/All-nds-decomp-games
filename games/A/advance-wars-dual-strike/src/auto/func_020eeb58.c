/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020eeb58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) * 0x10) + 8);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((M2C_FIELD(arg0, s32 *, 0x30) * 0x10) + 8);
    M2C_FIELD(arg0, s16 *, 0x66) = (s16) M2C_FIELD(
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), s16 *, 0x20);
}
