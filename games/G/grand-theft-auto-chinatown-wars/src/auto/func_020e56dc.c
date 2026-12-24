/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020e16e0();                 /* extern */
M2C_UNK func_020e5800();                      /* extern */
extern M2C_UNK data_0216a264;
extern M2C_UNK data_027e0080;

void *func_020e56dc(void *arg0) {
    M2C_UNK *temp_r2;

    func_020e16e0(arg0, 0xF);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0216a264;
    M2C_FIELD(arg0, M2C_UNK **, 0x5BC) = &data_027e0080;
    temp_r2                            = M2C_FIELD(arg0, M2C_UNK **, 0x5BC);
    M2C_FIELD(temp_r2, s32 *, 4)       = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 1);
    func_01ff80c4(arg0 + 0x5BC, 0);
    M2C_FIELD(arg0, s8 *, 0x5C0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5C1)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5C2) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C4)  = 0;
    func_020e5800(arg0);
    return arg0;
}
