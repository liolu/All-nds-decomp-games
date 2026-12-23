/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6bb8();                      /* extern */
extern M2C_UNK data_0214d5f0;
extern M2C_UNK data_0214d644;

void *func_020a6b38(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0xE10)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xE14) = &data_0214d5f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xE18) = &data_0214d644;
    func_020a6bb8(arg0 + 0xE1C);
    temp_r1                       = arg0 + 0xE94;
    M2C_FIELD(arg0, s32 *, 0xE94) = 0;
    M2C_FIELD(temp_r1, s32 *, 4)  = 0;
    M2C_FIELD(temp_r1, s32 *, 8)  = 0;
    return arg0;
}
