/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207c074();                                /* extern */
extern M2C_UNK data_020d8fd0;
extern M2C_UNK data_020d8fd8;

u8 func_02081318(void) {
    if (func_0207c074() <= 0x19) {
        return M2C_FIELD(&data_020d8fd0, u8 *, 7);
    }
    return M2C_FIELD(&data_020d8fd8, u8 *, 7);
}
