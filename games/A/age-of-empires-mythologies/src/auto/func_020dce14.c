/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();                 /* extern */
extern M2C_UNK data_0213b2dc;
extern M2C_UNK data_0214e150;
extern M2C_UNK data_0214e170;

void *func_020dce14(void *arg0, s32 *arg1) {
    void *temp_r1;

    func_020db420(arg0, *arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b2dc;
    temp_r1                          = arg0 + 0x14;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0214e150;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0214e170;
    M2C_FIELD(arg0, s32 **, 0x10)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)     = 0;
    M2C_FIELD(temp_r1, s32 *, 4)     = 0;
    M2C_FIELD(temp_r1, s32 *, 8)     = 0;
    return arg0;
}
