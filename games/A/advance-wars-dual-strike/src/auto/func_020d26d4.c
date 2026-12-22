/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e45c0();                         /* extern */
extern s16 data_02138424;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d26d4(void) {
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s8 *, 0xBC)  = 0;
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC0) = (s32) data_02138424;
    func_020e45c0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC0));
}
