/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053970();                            /* extern */
s32 func_0205a024();                                /* extern */
M2C_UNK func_02063494();                      /* extern */
M2C_UNK func_020634b0();                      /* extern */
extern M2C_UNK data_020b7304;

void *func_02063458(void *arg0) {
    func_02053970();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7304;
    func_02063494(arg0 + 0xC);
    func_020634b0(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (func_0205a024() + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (func_0205a024() + 0xF0);
    return arg0;
}
