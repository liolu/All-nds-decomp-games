#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_02068d18();               /* extern */
extern M2C_UNK data_020ff2a0;
extern M2C_UNK data_020ff2cc;
extern M2C_UNK data_020ff2dc;
extern M2C_UNK data_020ff2ec;

void func_020580fc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_020640a8(&data_020ff2cc, &data_020ff2dc, &data_020ff2a0, 0x2F);
    }
    if (arg1 == 0) {
        func_020640a8(&data_020ff2ec, &data_020ff2dc, &data_020ff2a0, 0x30);
    }
    func_02068d18(arg0, arg1, arg2);
    M2C_FIELD((arg0 + arg2), s8 *, -1) = 0;
}
