/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202f3e0();        /* extern */
extern M2C_UNK data_020a40b0;
extern M2C_UNK data_020a4114;
extern M2C_UNK data_020a4130;

void *func_0202c458(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0202f3e0(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a40b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a4114;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a4130;
    M2C_FIELD(arg0, s32 *, 0x1E4)     = 0;
    return arg0;
}
