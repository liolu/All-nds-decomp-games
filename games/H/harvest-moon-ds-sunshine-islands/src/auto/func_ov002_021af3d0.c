#include "m2c.h"

s32 func_0206f9ec();                             /* extern */
extern M2C_UNK data_ov002_021dad9c;

s32 func_ov002_021af3d0(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        return *((M2C_UNK *) ((s8 *) &data_ov002_021dad9c + (arg1 * 4)));
    }
    return func_0206f9ec(arg1);
}
