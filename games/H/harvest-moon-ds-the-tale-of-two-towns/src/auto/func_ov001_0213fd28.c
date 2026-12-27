/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_022503a0;

void func_ov001_0213fd28(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 <= 2) {
        M2C_FIELD(&data_ov001_022503a0, s32 *, 4) = arg0;
    }
}
