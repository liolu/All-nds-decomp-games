#include "m2c.h"

M2C_UNK func_02000e6c();
M2C_UNK func_02051a20();
M2C_UNK func_02056568();
M2C_UNK func_020585a0();

void func_020011cc(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_02056568();
    }
    func_02000e6c();
    func_020585a0();
    func_02051a20();
}
