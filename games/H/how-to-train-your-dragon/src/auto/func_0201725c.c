/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016da0();                      /* extern */
M2C_UNK func_02016e90();                      /* extern */
M2C_UNK func_02016ee8();              /* extern */
M2C_UNK func_02019a64();                            /* extern */
extern M2C_UNK data_020e8a7c;

void *func_0201725c(void *arg0) {
    func_02019a64();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8a7c;
    func_02016e90(arg0 + 0x1A8);
    func_02016da0(arg0 + 0x678);
    func_02016da0(arg0 + 0x698);
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0x1000;
    func_02016ee8(arg0 + 0x1A8, arg0);
    return arg0;
}
