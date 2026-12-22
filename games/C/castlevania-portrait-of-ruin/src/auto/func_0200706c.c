/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007168();                            /* extern */
extern M2C_UNK data_020f61f8;

void func_0200706c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02007168();
    M2C_FIELD(&data_020f61f8, s32 *, 0x10) = arg3;
}
