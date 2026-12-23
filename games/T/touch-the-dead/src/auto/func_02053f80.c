/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c2f4();                      /* extern */
extern M2C_UNK data_020ac4e4;
extern M2C_UNK data_020ac500;

void *func_02053f80(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac500;
    temp_r0                        = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac4e4;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    func_0208c2f4(arg0 + 0x1C);
    return arg0;
}
