/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d154();                            /* extern */
extern M2C_UNK data_020b1e28;
extern s32 data_020b5ca4;

void *func_02018154(void *arg0) {
    func_0205d154();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1e28;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = (s32) data_020b5ca4;
    return arg0;
}
