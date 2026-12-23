/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020879cc();                            /* extern */
extern M2C_UNK data_020bb294;

void *func_02087e7c(void *arg0) {
    func_020879cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb294;
    M2C_FIELD(arg0, s32 *, 0xA4)   = -1;
    M2C_FIELD(arg0, s32 *, 0xA8)   = -1;
    M2C_FIELD(arg0, s32 *, 0xAC)   = -1;
    M2C_FIELD(arg0, s32 *, 0xB0)   = -1;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    return arg0;
}
