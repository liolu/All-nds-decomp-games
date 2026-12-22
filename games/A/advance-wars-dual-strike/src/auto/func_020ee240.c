/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020eda78();                              /* extern */
s16 func_020edac4();                          /* extern */
extern M2C_UNK data_022d6140;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020ee240(void) {
    M2C_FIELD(&data_022d6140, u8 *, 6)     = 0U;
    M2C_FIELD(&data_022d6140, s32 *, 0xC)  = func_020eda78(M2C_FIELD(&data_022d6140, u8 *, 7));
    M2C_FIELD(&data_022d6140, s32 *, 8)    = func_020eda78(M2C_FIELD(&data_022d6140, u8 *, 7));
    M2C_FIELD(&data_022d6140, s32 *, 0x10) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), s16 *, 0x34) =
        func_020edac4(M2C_FIELD(&data_022d6140, u8 *, 7), M2C_FIELD(&data_022d6140, u8 *, 6));
}
