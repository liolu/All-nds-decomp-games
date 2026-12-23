/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02092a74();                            /* extern */
extern M2C_UNK data_020bee18;

void *func_02092b1c(void *arg0) {
    func_02092a74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bee18;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, u8 *, 0x27)    = (u8) (M2C_FIELD(arg0, u8 *, 0x27) | 1);
    return arg0;
}
