/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s64 func_020245e4(void *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= *(s32 *) ((u8 *) arg0 + 0x1C)) {
        return 0;
    }
    return *(s64 *) (*(u8 **) ((u8 *) arg0 + 0x18) + arg1 * 8);
}
