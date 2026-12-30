/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*sWllaAlloc)(s32 a0);

void AOSS_Malloc(s32 a0) {
    sWllaAlloc(a0);
}
