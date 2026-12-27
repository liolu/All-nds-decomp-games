#include "m2c.h"

s32 func_0201327c();                     /* extern */
extern M2C_UNK data_02115244;
extern M2C_UNK data_02115260;

s32 func_02057084(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_02115244, s32 *, 0xC) = arg0;
    }
    if (func_0201327c((M2C_UNK *) ((s8 *) &data_02115260 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
