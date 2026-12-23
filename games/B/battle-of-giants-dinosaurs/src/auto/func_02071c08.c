/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c1a4();                            /* extern */
extern M2C_UNK data_020b7e48;

void *func_02071c08(void *arg0) {
    func_0206c1a4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7e48;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s16 *, 0x94)   = 0;
    return arg0;
}
