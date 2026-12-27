#include "m2c.h"

s32 func_0208bc9c();                                /* extern */
extern s32 data_021cf9ac;

s32 func_0208bcd4(s32 arg0) {
    if (arg0 == 0x24) {
        return func_0208bc9c();
    }
    return M2C_FIELD((data_021cf9ac + (arg0 * 8)), s32 *, 0x62b8);
}
