/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020185bc();                      /* extern */
M2C_UNK func_02136ea8();            /* extern */
extern M2C_UNK data_02158bbc;

void *func_020186ac(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158bbc;
    func_020185bc(arg0 + 0xC4);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    func_02136ea8(arg1, arg0 + 4, 0xC0);
    func_02136ea8(arg2, arg0 + 0xC4, 0x28);
    return arg0;
}
