/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov002_0213ea74(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    if ((arg1 < 0) || (temp_ip = M2C_FIELD(arg0, s32 *, 0), (arg1 >= temp_ip)) || (arg2 < 0) ||
        (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 4))) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (((arg2 * temp_ip) + arg1) * 2);
}
