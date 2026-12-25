/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020da7c8[];

s32 func_0202f1c8(s32 arg0, s32 arg1) {
    u8 *obj   = *(u8 **) data_020da7c8[arg0];
    s32 flags = *(s32 *) (obj + 8);

    if (flags & (1 << arg1)) {
        return 1;
    }
    return 0;
}
