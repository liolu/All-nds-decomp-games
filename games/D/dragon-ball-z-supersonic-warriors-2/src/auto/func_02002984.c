/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002938();                                /* extern */
extern M2C_UNK data_020d515c;

void func_02002984(void) {
    if ((func_02002938() == 0) && (M2C_FIELD(&data_020d515c, u8 *, 0x32) == 0)) {
        return;
    }
    if (M2C_FIELD(&data_020d515c, M2C_UNK(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_020d515c, M2C_UNK(**)(), 4)();
    M2C_FIELD(&data_020d515c, M2C_UNK(**)(), 4) = NULL;
}
