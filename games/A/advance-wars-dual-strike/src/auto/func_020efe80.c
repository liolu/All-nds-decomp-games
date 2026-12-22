/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();            /* extern */
extern M2C_UNK data_0218679c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020efe80(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *temp_r3;

    temp_r0                         = func_02024000(&data_0218679c, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x64) = 6;
    temp_r3                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r0, s16 *, 0x66) =
        (s16) (M2C_FIELD((temp_r3 + (arg0 + M2C_FIELD((M2C_FIELD(temp_r3, s32 *, 0x43D0) + (arg1 * 2)), u16 *, 0x4168))), u8 *,
                         0x43D4) &
               0x7F);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
}
