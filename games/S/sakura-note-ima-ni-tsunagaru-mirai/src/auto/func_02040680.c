/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02040680(void *arg0) {
    s32 v = *(s32 *) ((u8 *) arg0 + 0x120);
    if (v == 0) {
        v = *(s32 *) (*(u8 **) ((u8 *) arg0 + 0x124) + 8);
    }
    if (v == 2 || v == 4) {
        return 1;
    }
    return 0;
}
