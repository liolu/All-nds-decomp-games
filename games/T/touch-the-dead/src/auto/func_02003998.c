/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afe74;

void func_02003998(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u16 *, 0x18) == 0xB) {
        M2C_FIELD(&data_020afe74, s32 *, 0x2C) = 0x49101816;
        return;
    }
    M2C_FIELD(&data_020afe74, s32 *, 0x2C) = 0xC86228BD;
}
