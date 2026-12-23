/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200d398();           /* extern */
M2C_UNK func_0206cccc();                      /* extern */
M2C_UNK func_0206d1f0();                            /* extern */
extern M2C_UNK data_020b7968;
extern M2C_UNK data_020b7d3c;

void *func_0206cce8(void *arg0) {
    func_0206d1f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7968;
    func_0200d398(arg0 + 0x6C, &data_020b7d3c);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x10000;
    M2C_FIELD(arg0, s8 *, 0x74)  = 0;
    M2C_FIELD(arg0, s8 *, 0x75)  = -1;
    func_0206cccc(arg0 + 0x78);
    return arg0;
}
