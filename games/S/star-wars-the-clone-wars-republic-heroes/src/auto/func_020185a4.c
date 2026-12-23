/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018a34();                            /* extern */
extern M2C_UNK data_020a32f4;

void *func_020185a4(void *arg0) {
    func_02018a34();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a32f4;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)    = 1;
    return arg0;
}
