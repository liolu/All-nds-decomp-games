/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                         /* extern */
M2C_UNK func_0206d1f0();                            /* extern */
extern M2C_UNK data_020b6638;
extern M2C_UNK data_020b6688;

void *func_0205cfe8(void *arg0, void *arg1) {
    func_0206d1f0();
    func_02007d00(arg0 + 0x68);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b6638;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020b6688;
    M2C_FIELD(arg0, s32 *, 0x78)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x7C)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x80)      = (s32) M2C_FIELD(arg1, s32 *, 8);
    return arg0;
}
