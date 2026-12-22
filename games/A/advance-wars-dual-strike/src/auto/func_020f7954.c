/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02186ef8;

s32 func_020f7954(s32 arg0) {
    if (arg0 == M2C_FIELD(data_02186ef8, s32 *, 8)) {
        return 0;
    }
    M2C_FIELD(data_02186ef8, s32 *, 0xC) = arg0;
    return 1;
}
