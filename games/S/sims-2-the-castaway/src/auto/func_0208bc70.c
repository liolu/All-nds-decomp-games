#include "m2c.h"

s32 func_0209a128(void *);                          /* extern */

s32 func_0208bc70(s32 *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) *arg0)) {
        return 0;
    }
    return func_0209a128(((s8 *) arg0 + 0x44));
}
