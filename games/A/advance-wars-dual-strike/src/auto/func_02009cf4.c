/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02009c64();                            /* extern */
extern void *data_027e0280;

void func_02009cf4(void) {
    func_02009c64();
    M2C_FIELD(data_027e0280, s16 *, 0x76)                                                 = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0x6E)  = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xF5) * 2)), s16 *, 0x6E)  = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0x109) * 2)), s16 *, 0x6E) = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0x11D) * 2)), s16 *, 0x6E) = 0;
}
