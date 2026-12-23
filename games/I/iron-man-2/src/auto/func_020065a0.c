/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020144b8();                            /* extern */
extern M2C_UNK data_0217fd48;

void *func_020065a0(void *arg0) {
    func_020144b8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217fd48;
    M2C_FIELD(arg0, s32 *, 0x68C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x690)  = 0xED;
    M2C_FIELD(arg0, s32 *, 0x694)  = 0x164;
    return arg0;
}
