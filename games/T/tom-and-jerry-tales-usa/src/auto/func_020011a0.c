#include "m2c.h"

M2C_UNK func_02000e6c();
M2C_UNK func_02056568();

s32 func_020011a0(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_02056568();
    }
    func_02000e6c();
    return 1;
}
