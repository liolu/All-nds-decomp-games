/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_020f1488;

void func_0201c01c(u32 arg0, s32 arg1) {
    if (arg0 >= 0x1BU) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(data_020f1488, s32 *, 0x18434) = (s32) (M2C_FIELD(data_020f1488, s32 *, 0x18434) | (1 << arg0));
        return;
    }
    M2C_FIELD(data_020f1488, s32 *, 0x18434) = (s32) (M2C_FIELD(data_020f1488, s32 *, 0x18434) & ~(1 << arg0));
}
