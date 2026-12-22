/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020e048c;
extern void *data_020e0490;

s32 func_0202a080(void) {
    if (data_020e0490 == NULL) {
        return data_020e048c;
    }
    return M2C_FIELD(data_020e0490, s32 *, 0x4C);
}
