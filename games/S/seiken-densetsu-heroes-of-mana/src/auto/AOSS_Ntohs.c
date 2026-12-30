/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u16 AOSS_Ntohs(s32 value) {
    return (u16) (((value >> 8) & 0xFF) | ((value << 8) & 0xFF00));
}
