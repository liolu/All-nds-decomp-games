/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d154();                            /* extern */
extern M2C_UNK data_020bb14c;

void *func_020879cc(void *arg0) {
    func_0205d154();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb14c;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, u8 *, 0xA0)    = (u8) (M2C_FIELD(arg0, u8 *, 0xA0) & ~1);
    M2C_FIELD(arg0, u8 *, 0xA0)    = (u8) (M2C_FIELD(arg0, u8 *, 0xA0) & ~2);
    return arg0;
}
