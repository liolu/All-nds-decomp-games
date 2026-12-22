/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0288;

void func_0202a160(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    if (data_027e027c == data_027e0288) {
        M2C_FIELD(arg0, s16 *, 0x64) = 0xC0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
}
