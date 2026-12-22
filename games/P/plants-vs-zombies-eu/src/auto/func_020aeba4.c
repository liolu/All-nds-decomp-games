/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff9e54();                        /* extern */
M2C_UNK func_0206eed4();  /* extern */

void func_020aeba4(void **arg0, void *arg1) {
    s32 temp_r6;

    M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0x12C) * 0x14) + M2C_FIELD(*arg0, s32 *, 0x688)), s32 *, 0x1EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x58)                                                                       = 0xC8;
    temp_r6 = func_01ff9e54(0x42200000, func_01ff9220(M2C_FIELD(arg1, s32 *, 8)));
    func_0206eed4(*arg0, temp_r6, func_01ff9e54(0x42200000, func_01ff9220(M2C_FIELD(arg1, s32 *, 0xC))),
                  M2C_FIELD(arg1, s32 *, 0x20) + 1, 0x48);
}
