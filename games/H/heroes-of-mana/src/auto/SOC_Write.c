/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_WriteTo(s32, s32, s32, s32, s32, s32);

s32 SOC_Write(s32 socket, s32 buffer, s32 len) {
    return SOCL_WriteTo(socket, buffer, len, 0, 0, 0);
}
