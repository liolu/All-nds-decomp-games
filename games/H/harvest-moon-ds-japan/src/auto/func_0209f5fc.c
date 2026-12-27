/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s32 func_0209f5fc(s32 arg0) {
    return M2C_FIELD((data_021c3f0c + (arg0 * 4)), s32 *, 0x627C);
}
