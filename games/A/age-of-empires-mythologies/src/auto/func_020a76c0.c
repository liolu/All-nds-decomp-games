/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc974();                            /* extern */
extern M2C_UNK data_02149140;

void *func_020a76c0(void *arg0, s8 arg1) {
    func_020cc974();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149140;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = arg1;
    return arg0;
}
