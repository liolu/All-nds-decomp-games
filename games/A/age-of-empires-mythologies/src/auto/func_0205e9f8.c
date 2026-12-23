/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02142640;

void func_0205e9f8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    if (arg1 != M2C_FIELD(arg0, s32 *, 0)) {
        M2C_FIELD(arg0, s32 *, 0)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) * ((M2C_UNK *) ((s8 *) &data_02142640 + (arg1 * 4)));
    }
}
