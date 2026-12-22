/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02026be0();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bcedc(void) {
    if (func_02026be0() != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 5;
}
