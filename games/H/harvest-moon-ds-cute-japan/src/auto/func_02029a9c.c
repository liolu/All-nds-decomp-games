#include "m2c.h"

M2C_UNK func_020248b4();                            /* extern */
M2C_UNK func_02029af0(s32, M2C_UNK);                /* extern */
M2C_UNK func_02138214(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022eb328;

void func_02029a9c(s32 arg0, M2C_UNK arg1) {
    func_020248b4(arg0, arg1);
    func_02029af0(arg0, arg1);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0x258C, 1);
}
