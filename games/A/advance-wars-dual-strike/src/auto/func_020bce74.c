/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcce4();                            /* extern */
s32 func_020bcd94();                                /* extern */
s32 func_020f7be8();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bce74(void) {
    if (func_020f7be8() != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 6;
    if (func_020bcd94() != 0) {
        return;
    }
    func_020bcce4();
}
