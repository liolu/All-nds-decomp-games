/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK func_02075548;

void func_02075510(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02075548;
    M2C_FIELD(arg0, u16 *, 0x84)   = (u16) M2C_FIELD(arg0, u16 *, 0x13E);
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x5070;
}
