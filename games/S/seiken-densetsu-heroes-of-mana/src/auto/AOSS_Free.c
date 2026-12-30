/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*sWllaFree)(s32 a0);

void AOSS_Free(s32 a0) {
    sWllaFree(a0);
}
