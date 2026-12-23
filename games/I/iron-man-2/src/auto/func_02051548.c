/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
M2C_UNK func_0203feb8();                 /* extern */
M2C_UNK func_02051534();                         /* extern */
extern M2C_UNK data_02186e80;
extern M2C_UNK data_02186e9c;

void *func_02051548(void *arg0, s32 arg1, s32 arg2) {
    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186e80;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02186e9c;
    func_0203feb8(arg0 + 0x10, arg2);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_02051534(arg1);
    return arg0;
}
