/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d1d8();                      /* extern */
M2C_UNK func_0205d21c();                      /* extern */
M2C_UNK func_020690d0();                            /* extern */
extern M2C_UNK data_020b6764;

void *func_0205d154(void *arg0, void *arg1) {
    func_020690d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6764;
    func_0205d1d8(arg0 + 0x40);
    func_0205d1d8(arg0 + 0x58);
    func_0205d21c(arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s8 *, 0x98)  = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0x7FFF;
    return arg0;
}
