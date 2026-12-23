/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern void **data_02148910;

void func_020a6fa0(s32 arg0) {
    M2C_FIELD(*data_02148910, M2C_UNK(**)(void **, s32, s32), 0x18)(data_02148910, 0x2712, arg0);
}
