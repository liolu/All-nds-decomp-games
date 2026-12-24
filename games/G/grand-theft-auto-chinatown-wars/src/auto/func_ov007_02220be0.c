/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_02161b1c;
extern M2C_UNK data_ov007_02222edc;

void *func_ov007_02220be0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_02222edc;
    func_020a6a8c(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02161b1c;
    func_020aa740(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    return arg0;
}
