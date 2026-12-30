/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 sAossError;

s32 AOSS_GetError(void) {
    return sAossError;
}
