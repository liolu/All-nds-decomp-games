/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 OS_Sleep();

void AOSS_Sleep(void) {
    OS_Sleep();
}
