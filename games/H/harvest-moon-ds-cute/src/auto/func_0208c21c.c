#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_0208c21c(s32 arg0) {
    return M2C_FIELD((data_021cf9ac + (arg0 * 4)), s32 *, 0x63d8);
}
