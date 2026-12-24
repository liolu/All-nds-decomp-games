/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov098_0222c808();                /* extern */
extern M2C_UNK data_ov098_0222ef60;

void *func_ov098_0222c7d0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov098_0222ef60;
    func_ov098_0222c808(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x494, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x490) = 0;
    M2C_FIELD(arg0, s8 *, 0x491) = 0;
    return arg0;
}
