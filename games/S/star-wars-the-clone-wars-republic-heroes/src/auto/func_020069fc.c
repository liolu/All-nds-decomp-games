/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209fee8;
extern M2C_UNK data_020a210c;
extern M2C_UNK data_020a2140;
extern M2C_UNK data_020aae74;

void func_020069fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0209fee8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a210c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a2140;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
