/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_0204fc6c;
extern s8 data_0204fc6d;
extern void *data_ov001_02259d58;

s32 func_ov001_02158784(s32 arg0) {
    if (M2C_FIELD(data_ov001_02259d58, u8 *, 1) != data_0204fc6d) {
        return 0;
    }
    if (data_0204fc6c == M2C_FIELD((data_ov001_02259d58 + arg0), s8 *, 3)) {
        return 1;
    }
    return 0;
}
