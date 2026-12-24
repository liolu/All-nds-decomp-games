/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d84c;

void func_ov001_02206f24(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_ov001_0221d84c, s32 *, 0x18);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(&data_ov001_0221d84c, s32 *, 0x1C);
    }
}
