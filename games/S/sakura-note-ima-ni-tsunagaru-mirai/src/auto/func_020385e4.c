#include "m2c.h"

s32 func_020350f4();                       /* extern */
M2C_UNK func_02038530(); /* extern */
extern M2C_UNK data_021ba59c;

void func_020385e4(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg3 < 0) {
        return;
    }
    if (arg3 > 0x100) {
        return;
    }
    func_02038530(arg0, arg1, func_020350f4(&data_021ba59c) + (arg3 << 5), arg4, arg5);
    M2C_FIELD(arg0, s32 *, 0x258) = 1;
}
