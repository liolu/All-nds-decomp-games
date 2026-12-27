#include "m2c.h"

M2C_UNK func_02017cd8();                            /* extern */
M2C_UNK func_0202d558(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_02141a74;
extern M2C_UNK func_02141ad4;

void func_02029e88(s32 arg0) {
    func_02017cd8();
    func_0202d558(arg0 + 0x23C8, &func_02141a74, 0);
    func_0202d558(arg0 + 0x33D8, &func_02141ad4, 0);
}
