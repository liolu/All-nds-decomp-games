/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov001_02259d50;

void func_ov001_02156c38(s32 arg0) {
    M2C_FIELD(data_ov001_02259d50, s32 *, 0xC) =
        (s32) M2C_FIELD((M2C_FIELD(data_ov001_02259d50, s32 *, 0xC) + (arg0 * 4)), s32 *, 8);
}
