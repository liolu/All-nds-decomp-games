#include "m2c.h"

s32 func_0200a438();
void func_0200ab50();
extern M2C_UNK data_020fe14c;

s32 func_0200a7e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (func_0200a438() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020fe14c, s32 *, 0x20) = arg3;
    M2C_FIELD(&data_020fe14c, s32 *, 0x24) = arg4;
    M2C_FIELD(&data_020fe14c, s32 *, 0x28) = arg2;
    func_0200ab50((u8) arg0 | 0x02006100);
    func_0200ab50(0x01010000 | (u16) arg1);
    return 0;
}
