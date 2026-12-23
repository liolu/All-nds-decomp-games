/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205044c();                      /* extern */
extern M2C_UNK data_020a06e4;
extern M2C_UNK data_020a06fc;
extern M2C_UNK data_020a22dc;

void *func_02002194(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a22dc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a06e4;
    func_0205044c(arg0 + 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a06fc;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    return arg0;
}
