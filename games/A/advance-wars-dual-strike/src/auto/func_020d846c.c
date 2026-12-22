/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020e5cd8();                         /* extern */
M2C_UNK func_020eabb8();                            /* extern */
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0284;

void func_020d846c(void) {
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0xC2) = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0xCA) = 0;
    func_020e5cd8(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
    func_020eabb8();
    func_020c6ba8();
}
