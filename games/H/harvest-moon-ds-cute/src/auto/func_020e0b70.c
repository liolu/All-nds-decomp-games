#include "engine.h"
#include "m2c.h"

M2C_UNK func_020e0a50(M2C_UNK, M2C_UNK);
void func_020e0ad4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020e3994(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e0b70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 temp_r4;

    temp_r4 = *(u16 *) func_020e0a50(arg0, (s32) (u16) arg3);
    func_020e0ad4(arg0, func_020e3994(arg0, arg3 >> 0xC, arg1, arg2), (s32) (u8) temp_r4, (s32) temp_r4 >> 8);
}
