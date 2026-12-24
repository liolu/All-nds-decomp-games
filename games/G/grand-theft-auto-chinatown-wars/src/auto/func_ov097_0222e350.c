/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_ov097_02221778();                /* extern */
M2C_UNK func_ov097_0222ef60();                      /* extern */
extern M2C_UNK data_ov097_02230fa4;

void *func_ov097_0222e350(void *arg0) {
    func_ov097_0222ef60();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov097_02230fa4;
    func_020a2a28(arg0 + 0x34);
    func_020a14b8(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    func_020a2a3c(arg0 + 0x54, 0, 0);
    func_ov097_02221778(arg0 + 0x5C);
    func_020aa740(arg0 + 0x64);
    func_020aa740(arg0 + 0x70);
    M2C_FIELD(arg0, s8 *, 0x89) = 0;
    M2C_FIELD(arg0, s8 *, 0x8A) = 0;
    return arg0;
}
