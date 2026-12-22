#include "m2c.h"

M2C_UNK func_02042d50();                            /* extern */
M2C_UNK func_02045810(); /* extern */
extern M2C_UNK data_020581dc;

void func_02042f80(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02045810(&data_020581dc, arg0, arg1, arg2, arg3);
    func_02042d50();
}
