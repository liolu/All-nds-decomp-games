/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 (*sDwcFree)();

void DWC_Free(void *name, s32 ptr, s32 size) {
    if (ptr == 0) {
        return;
    }
    ((void (*)(void *, s32, s32)) sDwcFree)(name, ptr, size);
}
