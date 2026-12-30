/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 sAossError;

void AOSS_SetError(s32 error) {
    sAossError = error;
}
