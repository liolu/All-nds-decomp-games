/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200d398();           /* extern */
M2C_UNK func_0206e6a0();                            /* extern */
extern M2C_UNK data_020b12a0;
extern M2C_UNK data_020b7d3c;

void *func_0200ffa4(void *arg0) {
    func_0206e6a0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b12a0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    func_0200d398(arg0 + 0xB4, &data_020b7d3c);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    return arg0;
}
