/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov011_022271a8;

void *func_ov011_0222571c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov011_022271a8;
    func_020a2810(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    return arg0;
}
