/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020dc968(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD((data_027e027c + (data_027e0284 * 4)), s32 *, 0x48) + 0x48DC);
}
