#include "m2c.h"

extern s32 OSi_IsThreadInitialized;

s32 OS_IsThreadAvailable(void) {
    return OSi_IsThreadInitialized;
}
