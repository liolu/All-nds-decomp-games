/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219e1f4;
extern M2C_UNK data_ov001_0219e220;

void func_ov001_02130798(s32 arg0) {
    M2C_FIELD(&data_ov001_0219e1f4, s32 *, 8) = (s32) ((arg0 * 0x11C0) + (s32) &data_ov001_0219e220);
}
