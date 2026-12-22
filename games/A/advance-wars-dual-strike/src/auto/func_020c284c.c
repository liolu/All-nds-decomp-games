/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c284c(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x14) = arg1;
    func_0201ed68();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 2;
}
