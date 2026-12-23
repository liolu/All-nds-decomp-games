/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2e8();                 /* extern */
M2C_UNK func_0204678c();            /* extern */
extern M2C_UNK data_020a4310;

void *func_0206b6d8(void *arg0) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4310;
    M2C_FIELD(arg0, s32 *, 0x650)  = 1;
    M2C_FIELD(arg0, s32 *, 0x66C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x670)  = 0;
    func_0204678c(0, arg0 + 0x628, 0x10);
    func_0204678c(0, arg0 + 0x638, 0x18);
    func_0204678c(0, arg0 + 0x654, 0x18);
    return arg0;
}
