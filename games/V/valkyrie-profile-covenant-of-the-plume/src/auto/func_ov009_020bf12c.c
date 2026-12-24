/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Key list of the class: the first key, then the three common ones. */
static inline s64 Keys_GetLast(u32 index) {
    if (index != 0) {
        return 0xF00ELL;
    }
    return 0xF00EF00FLL;
}

static inline s64 Keys_GetCommon(u32 index) {
    if (index != 0) {
        return Keys_GetLast(index - 1);
    }
    return 0xF00EF00FF000LL;
}

s64 func_ov009_020bf12c(void *self, u32 index) {
    if (index != 0) {
        return Keys_GetCommon(index - 1);
    }
    return 0xF00EF00FF000000FLL;
}
