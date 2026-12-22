/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e5c90();                              /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_0201c1f4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 0x18) != 0xE) {
        return;
    }
    if (func_020e5c90(M2C_FIELD(arg0, u8 *, 0x11)) == 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2) == 1) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
