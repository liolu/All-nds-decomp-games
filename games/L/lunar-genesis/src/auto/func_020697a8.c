/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_02138a24;
extern M2C_UNK data_02138a40;

s32 func_020697a8(void) {
    if ((M2C_FIELD(&data_02138a24, u16 *, 0xC) != 0) && (M2C_FIELD(&data_02138a40, u16 *, 0xC) != 0)) {
        return 1;
    }
    return 0;
}
