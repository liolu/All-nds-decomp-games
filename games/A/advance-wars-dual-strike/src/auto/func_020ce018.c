/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8860();      /* extern */
M2C_UNK func_02003aec();     /* extern */
extern M2C_UNK data_02142e70;
extern M2C_UNK data_02183df8;
extern void *data_027e0280;

void func_020ce018(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = arg2 * 4;
    func_01ff8860(arg0, arg1 | 0x400, M2C_FIELD(&data_02183df8, s32 *, 4), temp_r4 | 0xC000);
    func_02003aec(&data_02142e70, M2C_FIELD(data_027e0280, s32 *, 0x134) + ((temp_r4 + 0x348) << 5), 0x80);
}
