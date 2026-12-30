/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 *(*sSocAlloc)(s32, s32);

s32 *AllocFunc_SOCL(s32 size) {
    s32 *ptr;
    s32 totalSize;

    totalSize = size + 4;
    ptr       = sSocAlloc(0, totalSize);
    if (ptr != NULL) {
        *ptr = totalSize;
        ptr  = (void *) ((u8 *) (u8 *) ptr + 4);
    }
    return ptr;
}
