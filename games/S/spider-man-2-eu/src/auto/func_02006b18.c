/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_0215ad30;

s32 func_02006b18(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x39C) <= (s32) data_0215ad30) {
        return 1;
    }
    return 0;
}
