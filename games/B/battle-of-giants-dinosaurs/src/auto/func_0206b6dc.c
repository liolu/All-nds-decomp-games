/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c7ec();                      /* extern */
M2C_UNK func_0206b724();                      /* extern */
M2C_UNK func_0206b740();                      /* extern */
M2C_UNK func_0206d1f0();                            /* extern */
extern M2C_UNK data_020b78bc;

void *func_0206b6dc(void *arg0, s32 *arg1, s32 *arg2) {
    func_0206d1f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b78bc;
    M2C_FIELD(arg0, s32 *, 0x68)   = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x6C)   = (s32) *arg2;
    func_0206b724(arg0 + 0x70);
    func_0206b724(arg0 + 0xB0);
    func_0206b740(arg0 + 0xF0);
    func_0203c7ec(arg0 + 0x70);
    func_0203c7ec(arg0 + 0xB0);
    return arg0;
}
