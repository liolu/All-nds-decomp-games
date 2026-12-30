#include "m2c.h"

extern s32 data_02038648;

s32 OS_IsThreadAvailable(void) {
    return data_02038648;
}
