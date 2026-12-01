#include "m2c.h"

M2C_UNK GX_DispOn();
M2C_UNK func_02051840();

void func_0200c4d0(void) {
    func_02051840();
    *(s32 *) 0x04001000 |= 0x10000;
    GX_DispOn();
}
