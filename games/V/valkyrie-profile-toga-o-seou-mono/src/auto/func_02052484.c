/* compiler: 2.0/sp2p2 */
#include "m2c.h"
static inline s8 *At4(void *base, s32 index) {
    return (s8 *) base + index * 0x4;
}

s32 func_02052484(s32 arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) At4(arg0, arg2) != 0) {
        return 0;
    }
    *(s32 *) At4(arg0, arg2) = arg1;
    return 1;
}
