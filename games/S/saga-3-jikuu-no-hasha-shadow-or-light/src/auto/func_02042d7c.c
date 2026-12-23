/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02042dbc();                            /* extern */
M2C_UNK func_0204d944();            /* extern */
M2C_UNK func_0204da0c();            /* extern */

void func_02042d7c(void *arg0, s32 arg1, s16 arg2, s16 arg3, M2C_UNK arg4) {
    func_02042dbc();
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0204da0c(arg0 + 0x44, arg2, arg3);
    func_0204d944(arg0 + 0x4C, M2C_FIELD(&arg4, s16 *, 0), M2C_FIELD(&arg4, s16 *, 4));
    func_0204da0c(arg0 + 0x5C, M2C_FIELD(&arg4, s16 *, 8), M2C_FIELD(&arg4, s16 *, 0xC));
}
