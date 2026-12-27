/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4b2c();            /* extern */
extern u16 data_021c23a4;
extern u16 data_021c23b8;

void func_0204dc54(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    if ((s32) M2C_FIELD((arg0 + arg3), s8 *, 0x33A4) > 0xA) {
        return;
    }
    if ((s32) data_021c23a4 < (s32) (arg1 - 0x10)) {
        return;
    }
    if ((s32) data_021c23a4 > (s32) (arg1 + 0x10)) {
        return;
    }
    if ((s32) data_021c23b8 < (s32) (arg2 - 0x18)) {
        return;
    }
    if ((s32) data_021c23b8 > (s32) (arg2 + 0x18)) {
        return;
    }
    func_020c4b2c(0x6D, 2);
    M2C_FIELD(arg0, s8 *, 0x33C1) = arg3;
}
