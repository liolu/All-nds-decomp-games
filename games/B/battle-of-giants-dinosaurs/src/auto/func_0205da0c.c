/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02024098();                      /* extern */
extern M2C_UNK data_020b189c;
extern M2C_UNK data_020b18bc;
extern M2C_UNK data_020b66f0;

void *func_0205da0c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b66f0;
    func_02024098(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b189c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020b18bc;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
