/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d1f0();                            /* extern */
M2C_UNK func_02072318();                      /* extern */
extern M2C_UNK data_020b791c;

void *func_0206c1a4(void *arg0) {
    func_0206d1f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b791c;
    func_02072318(arg0 + 0x68);
    M2C_FIELD(arg0, s16 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return arg0;
}
