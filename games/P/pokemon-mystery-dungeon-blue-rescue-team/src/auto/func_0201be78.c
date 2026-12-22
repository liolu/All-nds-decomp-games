/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201b614();                                /* extern */
extern M2C_UNK data_02109eb4;

void func_0201be78(s16 arg0) {
    if (func_0201b614() == 0) {
        return;
    }
    if (arg0 == 0x3E7) {
        return;
    }
    if (arg0 != M2C_FIELD(&data_02109eb4, u16 *, 0)) {
        M2C_FIELD(&data_02109eb4, s16 *, 4) = arg0;
    }
}
