#include "m2c.h"

M2C_UNK func_020247f4();              /* extern */
M2C_UNK func_02024894();     /* extern */
extern M2C_UNK data_02063e4c;
extern M2C_UNK data_02067e4c;

void func_020308a4(s32 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (((u32) (*arg0 << 0x16) >> 0x1E) & 1) {
        func_02024894((arg3 * 0x22D4) + (s32) &data_02063e4c, arg0, M2C_FIELD(&data_02067e4c, u8 *, 0xA04), arg1);
        return;
    }
    func_020247f4((arg3 * 0x22D4) + (s32) &data_02063e4c, arg0, M2C_FIELD(&data_02067e4c, u8 *, 0xA04));
}
