#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
extern s32 (*sDwcFree)(s32, s32, s32);
extern s32 (*sDwcAlloc)(s32, s32, s32);

s32 DWC_ReallocEx(s32 name, s32 ptr, s32 oldSize, s32 newSize, s32 align) {
    s32 newPtr;

    newPtr = sDwcAlloc(name, newSize, align);
    if (newPtr == 0) {
        return 0;
    }
    if (ptr != 0) {
        MI_CpuCopy8(ptr, newPtr, newSize);
        sDwcFree(name, ptr, oldSize);
    }
    return newPtr;
}
