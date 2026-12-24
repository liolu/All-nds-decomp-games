/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d515c;

void func_02002690(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_020d515c, s8 *, 0x33) = 1;
        return;
    }
    M2C_FIELD(&data_020d515c, s8 *, 0x33) = 2;
}
