#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
M2C_UNK func_01ffa574();                         /* extern */
extern void *data_027e01d8;

void func_020b7824(void *arg0) {
    func_01ffa574(M2C_FIELD(arg0, s32 *, 0x38));
    func_01ffa574(M2C_FIELD(arg0, s32 *, 0x3C));
    func_01ff9ce8(2);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
}
