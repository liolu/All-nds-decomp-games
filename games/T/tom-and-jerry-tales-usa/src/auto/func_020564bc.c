#include "m2c.h"

M2C_UNK func_02051834(s32);
M2C_UNK func_020562a8(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02056494(M2C_UNK, M2C_UNK);
M2C_UNK func_02056590(s32 *, s32 *);
s32 func_0205691c(M2C_UNK);
s32 func_0205693c();

void func_020564bc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_02051834(0x996A00);
    if (func_0205693c() != 1) {
        func_02056590(&sp4, &sp0);
        if (sp4 != 0) {
            func_02056494(0, 0);
        }
        if (sp0 != 0) {
            func_02056494(1, 0);
        }
        if (func_0205691c(1) == 0) {
            do {
                func_02051834(0x996A00);
            } while (func_0205691c(1) == 0);
        }
    }
    func_020562a8(0xE, arg0, arg1);
}
