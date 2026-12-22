/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02047c84(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0) != -1) && (M2C_FIELD(arg0, s8 *, 1) != -1) && (M2C_FIELD(arg0, s16 *, 2) != -1)) {
        return 1;
    }
    return 0;
}
