#include "m2c.h"

extern s32 sDwcFree;
extern s32 sDwcAlloc;

void DWC_SetMemFunc(s32 allocFunc, s32 freeFunc) {
    sDwcAlloc = allocFunc;
    sDwcFree  = freeFunc;
}
