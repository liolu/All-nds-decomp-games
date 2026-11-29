#include "m2c.h"

M2C_UNK func_02003e04(void *);

M2C_UNK func_0201170c(u8);

M2C_UNK func_02011694(u8, s32);

void func_02003f04(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02011694(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0201170c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02003e04(arg0);
}
