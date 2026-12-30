/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 sLinkState;

s32 WifiSetupLink_GetState(void) {
    return sLinkState;
}
