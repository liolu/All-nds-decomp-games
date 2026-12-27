/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02041bb0;
extern void *data_ov001_02259d58;

s32 func_ov001_02158814(s32 arg0) {
    if (func_ov001_0212fde0(0x312) == 0) {
        return 0;
    }
    if (M2C_FIELD(data_ov001_02259d58, u8 *, 1) != M2C_FIELD(&data_02041bb0, s8 *, 4)) {
        return 0;
    }
    if (M2C_FIELD(&data_02041bb0, s8 *, 5) == M2C_FIELD((data_ov001_02259d58 + arg0), s8 *, 3)) {
        return 1;
    }
    return 0;
}
