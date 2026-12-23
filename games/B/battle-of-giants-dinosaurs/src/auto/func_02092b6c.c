/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040850();            /* extern */
M2C_UNK func_02092b1c();                            /* extern */
extern M2C_UNK data_020bee60;

void *func_02092b6c(void *arg0) {
    func_02092b1c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bee60;
    func_02040850(arg0 + 0x34, 0xFF, 8);
    M2C_FIELD(arg0, u8 *, 0x27) = (u8) (M2C_FIELD(arg0, u8 *, 0x27) | 2);
    return arg0;
}
