/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006c08();            /* extern */

void func_02007250(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    func_02006c08(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x34), 1);
}
