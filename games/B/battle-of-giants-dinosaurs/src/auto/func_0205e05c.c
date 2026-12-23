/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02024098();                      /* extern */
extern M2C_UNK data_020b68f4;
extern M2C_UNK data_020b69fc;
extern M2C_UNK data_020b6a1c;

void *func_0205e05c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b68f4;
    func_02024098(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b69fc;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020b6a1c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
