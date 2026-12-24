/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov011_02225624();                /* extern */
extern M2C_UNK data_ov011_022271e0;

void *func_ov011_022255d4(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov011_022271e0;
    func_ov011_02225624(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0xC4, 0, 0);
    func_020a2a3c(arg0 + 0xCC, 0, 0);
    func_020a2a3c(arg0 + 0xD4, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xBE) = 0;
    M2C_FIELD(arg0, s8 *, 0xBD) = 0;
    return arg0;
}
