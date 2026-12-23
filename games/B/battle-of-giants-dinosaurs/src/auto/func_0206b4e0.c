/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                         /* extern */
M2C_UNK func_0203e2c0();                            /* extern */
M2C_UNK func_0206afe0();                      /* extern */
M2C_UNK func_0207de08();                      /* extern */

void func_0206b4e0(void *arg0) {
    func_02007e44(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0207de08(arg0 + 0x84);
    func_0203e2c0();
    func_0206afe0(arg0);
}
