/* compiler: 2.0/sp2p2 */
#include "m2c.h"
static inline s8 *At4(void *base, s32 index) {
    return (s8 *) base + index * 0x4;
}

void func_020524b8(s32 arg0, s32 arg1) {
    if (*(s32 *) At4(arg0, arg1) != 0) {
        *(s32 *) At4(arg0, arg1) = 0;
    }
}
