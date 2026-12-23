/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c13c();                 /* extern */
extern M2C_UNK data_020c4c64;

s32 func_0206bc24(u16 *arg0) {
    if (func_0206c13c(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_020c4c64, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
