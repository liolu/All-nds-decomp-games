/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02009b58();                            /* extern */
M2C_UNK func_020c6bb4();                            /* extern */
M2C_UNK func_020c6c60();                            /* extern */
s32 func_020d48f8();                                /* extern */
s32 func_020f2284();                                /* extern */
s32 func_020f322c();                                /* extern */
M2C_UNK func_020fa61c();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d40e8(void) {
    func_020c6bb4();
    func_020c6c60();
    func_020fa61c(8);
    if (func_020d48f8() == 0) {
        return;
    }
    if (func_020f2284() == 0) {
        return;
    }
    if (func_020f322c() == 0) {
        return;
    }
    func_02009b58();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
}
