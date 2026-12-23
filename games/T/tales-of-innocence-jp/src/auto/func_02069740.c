/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046990();            /* extern */
extern M2C_UNK data_020a2dcc;
extern M2C_UNK data_020a4408;

void *func_02069740(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4408;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2dcc;
    M2C_FIELD(arg0, s32 *, 0x2F4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x300)  = 0;
    M2C_FIELD(arg0, s32 *, 0x304)  = 0;
    func_02046990(arg0 + 8, 0, 0x2EC);
    return arg0;
}
