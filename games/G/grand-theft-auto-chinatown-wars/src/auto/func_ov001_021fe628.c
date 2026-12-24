/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fff58();                          /* extern */
extern M2C_UNK data_ov001_022198a4;

s32 func_ov001_021fe628(s32 arg0) {
    if (arg0 == -1) {
        M2C_FIELD(&data_ov001_022198a4, s32 *, 4) = arg0;
        return 0;
    }
    if (M2C_FIELD(&data_ov001_022198a4, s32 *, 4) != arg0) {
        M2C_FIELD(&data_ov001_022198a4, s32 *, 4) = arg0;
        return func_ov001_021fff58();
    }
    return 0;
}
