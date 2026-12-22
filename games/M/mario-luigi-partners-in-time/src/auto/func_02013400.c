/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02013400(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x638) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x63C);
}
