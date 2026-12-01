#include "m2c.h"

M2C_UNK func_02051a20();
M2C_UNK func_02056568(s32);
M2C_UNK func_02058634(M2C_UNK, M2C_UNK);

void func_020585a0(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_02056568(temp_r0);
    }
    func_02058634(1, 1);
    func_02051a20();
}
