/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02053e58();                           /* extern */
s32 func_0206f43c();                          /* extern */
s32 func_0206f488();                          /* extern */
extern M2C_UNK data_021090cc;

s32 func_02070f64(s32 arg0, s32 arg1) {
    if (arg1 != 0x13) {
        return 0;
    }
    if (func_0206f488(M2C_FIELD(&data_021090cc, void **, 4)) != 0) {
        return 0;
    }
    if (func_0206f43c(M2C_FIELD(&data_021090cc, void **, 4)) != 0) {
        return 1;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_021090cc, void **, 4), void **, 0x688), s32 *, 4) >
        (s32) M2C_FIELD(func_02053e58(arg1), s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
