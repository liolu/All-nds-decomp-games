/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
extern M2C_UNK data_020b4444;
extern M2C_UNK data_020b4520;

void *func_02027450(void *arg0) {
    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_020b4520;
    M2C_FIELD(arg0, s32 *, 0x10)        = 0;
    M2C_FIELD(arg0, u16 *, 0xC)         = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 4);
    M2C_FIELD(arg0, s32 *, 0x18)        = (s32) M2C_FIELD(&data_020b4444, s32 *, 4);
    M2C_FIELD(&data_020b4444, s32 *, 4) = -1;
    return arg0;
}
