/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210dcdc();                 /* extern */
extern void *data_027e0280;

void func_02009838(u8 arg0) {
    M2C_FIELD(data_027e0280, u8 *, 0xDB) = arg0;
    func_0210dcdc(M2C_FIELD(data_027e0280, u8 *, 0xDA), (u32) (M2C_FIELD(data_027e0280, u16 *, 0x6C) << 0x1D) >> 0x1D,
                  M2C_FIELD(data_027e0280, u8 *, 0xDB));
}
