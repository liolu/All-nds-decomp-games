/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224e148;

void func_ov001_02138488(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0x10) {
        M2C_FIELD(&data_ov001_0224e148, s32 *, 0x18) = 2;
    }
}
