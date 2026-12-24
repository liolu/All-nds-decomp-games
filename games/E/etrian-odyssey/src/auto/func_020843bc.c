#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02059958();                            /* extern */
extern M2C_UNK data_020f0fc0;

void func_020843bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70C) != 0) {
        func_02059958();
        func_02019a50();
    }
    M2C_FIELD(&data_020f0fc0, s32 *, 0) = 0;
    func_0201dc20(M2C_FIELD(&data_020f0fc0, s32 *, 8));
    M2C_FIELD(&data_020f0fc0, s32 *, 8) = 0;
}
