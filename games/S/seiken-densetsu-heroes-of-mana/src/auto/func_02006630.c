#include "m2c.h"

M2C_UNK FS_CancelFile(s32);

M2C_UNK func_020142b4(void *, M2C_UNK, M2C_UNK);

M2C_UNK func_02014248(void *, s32, M2C_UNK);

M2C_UNK func_020134b8(s32);

void func_02006630(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02014248(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_020142b4(arg0 + 0x5C, arg1, arg2);
}
