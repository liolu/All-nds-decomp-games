#include "m2c.h"

M2C_UNK func_02024ba8(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02093f98();                            /* extern */
s32 func_020acfbc();                                /* extern */
extern M2C_UNK data_0216fe98;

void func_02034458(s32 arg0) {
    func_02093f98();
    func_02024ba8(arg0 + 0x37F8, arg0 + 0x1DA4, 6, 1, &data_0216fe98, func_020acfbc());
}
