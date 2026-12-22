/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_020e05f4;

s32 func_02098464(void *arg0) {
    data_020e05f4 = arg0;
    return M2C_FIELD(arg0, s32 *, 4);
}
