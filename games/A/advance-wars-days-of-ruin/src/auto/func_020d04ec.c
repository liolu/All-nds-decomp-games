#include "m2c.h"

M2C_UNK func_020d04d4();                 /* extern */
extern s32 *data_027e0058;

void func_020d04ec(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;

    temp_ip = *data_027e0058;
    func_020d04d4(M2C_FIELD((temp_ip + (arg0 + M2C_FIELD((temp_ip + (arg1 * 2)), u16 *, 0x3758))), u8 *, 0x1420), arg2);
}
