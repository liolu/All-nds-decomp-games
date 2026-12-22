/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02042da8();                         /* extern */
M2C_UNK func_02091b34();                      /* extern */
M2C_UNK func_02091b4c();                      /* extern */
M2C_UNK func_02091c58();                      /* extern */
extern M2C_UNK data_020e938c;

void *func_02091b60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e938c;
    func_02042da8(arg0 + 0x10);
    func_02091b34(arg0 + 0x1C);
    func_02091b4c(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02091c58(arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg0;
}
