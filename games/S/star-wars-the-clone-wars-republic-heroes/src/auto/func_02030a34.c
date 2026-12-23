/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a3ec8;
extern M2C_UNK data_020a3f50;
extern M2C_UNK data_020a53fc;
extern M2C_UNK data_020a557c;
extern M2C_UNK data_020a5604;
extern M2C_UNK data_020a6a78;

void func_02030a34(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x10);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0209fdbc;
        M2C_FIELD(temp_r0, s32 *, 4)      = arg0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a6a78;
        M2C_FIELD(temp_r0, M2C_UNK **, 8) = &data_020a53fc;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a3ec8;
        M2C_FIELD(temp_r0, M2C_UNK **, 8) = &data_020a3f50;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a557c;
        M2C_FIELD(temp_r0, M2C_UNK **, 8) = &data_020a5604;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    }
}
