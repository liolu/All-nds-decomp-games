/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_ReadFrom(s32, s32, s32, s32, s32, s32);

void SOC_Recv(s32 socket, s32 buffer, s32 len, s32 flags) {
    SOCL_ReadFrom(socket, buffer, len, 0, 0, flags);
}
