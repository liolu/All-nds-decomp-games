/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();                   /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020fac10(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), s32 *, 0x60);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(func_02024054(temp_r0, arg0), s16 *, 0x64) = (s16) M2C_FIELD(arg0, s16 *, 0x64);
}
