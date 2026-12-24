/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002918();                                /* extern */
extern M2C_UNK data_020d515c;

u16 func_020024f0(void) {
    if (func_02002918() == 1) {
        return M2C_FIELD(&data_020d515c, u16 *, 0x2A);
    }
    return 0U;
}
