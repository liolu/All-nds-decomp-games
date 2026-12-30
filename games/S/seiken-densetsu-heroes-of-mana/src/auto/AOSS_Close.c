/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 SOC_Close();

void AOSS_Close(void) {
    SOC_Close();
}
