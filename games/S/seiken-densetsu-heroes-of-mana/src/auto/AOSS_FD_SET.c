/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void AOSS_FD_SET(s32 sock, void *pollFd) {
    M2C_FIELD(pollFd, s32 *, 0) = sock;
    M2C_FIELD(pollFd, s16 *, 4) = 1;
}
