/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
M2C_UNK func_02083c08();                 /* extern */
s32 func_020887c4();                        /* extern */
extern M2C_UNK data_020b0620;
extern M2C_UNK data_020b0644;

void *func_0203c0f8(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0620;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0644;
    func_02075f4c(0x212D, 0, 0, 0);
    func_02083c08(arg0, func_020887c4(0x14000, 0x4CD));
    return arg0;
}
