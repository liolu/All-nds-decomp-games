/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02071960();                             /* extern */
extern M2C_UNK data_02109eb4;

u8 func_0201b2b8(void) {
    u8 var_r0;

    if (func_02071960(M2C_FIELD(&data_02109eb4, u16 *, 2)) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
