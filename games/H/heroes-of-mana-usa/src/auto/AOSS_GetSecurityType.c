/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_GetSecurityType(s32 capability) {
    s32 encrypted;

    encrypted = 0;
    if (capability & 0x10) {
        encrypted = 1;
    }
    return encrypted;
}
