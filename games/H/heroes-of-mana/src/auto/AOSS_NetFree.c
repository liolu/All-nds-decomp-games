/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 (*sWllaFree)(s32);

void AOSS_NetFree(void *unused, s32 ptr) {
    sWllaFree(ptr);
}
