/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02083524();                                /* extern */
extern M2C_UNK data_020d90a8;

void func_02084ff4(void) {
    if (func_02083524() != 0) {
        M2C_FIELD(&data_020d90a8, s8 *, 5) = 0x10;
        return;
    }
    M2C_FIELD(&data_020d90a8, s8 *, 5) = 0;
}
