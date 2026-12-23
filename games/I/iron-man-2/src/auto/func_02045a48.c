/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
M2C_UNK func_02008d7c();       /* extern */
M2C_UNK func_0203feb8();                 /* extern */
extern s32 data_021845a4;
extern s32 data_021845a8;
extern M2C_UNK data_021845e0;
extern M2C_UNK data_021845fc;

void *func_02045a48(void *arg0, s32 arg1) {
    void *temp_r0;

    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021845e0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_021845fc;
    func_0203feb8(arg0 + 0x10, arg1);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    temp_r0                     = arg0 + 0x20;
    if (temp_r0 != NULL) {
        func_02008d7c(temp_r0, data_021845a8, -0x10, data_021845a4);
    }
    return arg0;
}
