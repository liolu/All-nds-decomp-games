/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_WakeupThreadDirect(s32);
s32 OS_YieldThread();
void *find_socket();

void dt_rst(void) {
    void *socket;

    socket = find_socket();
    if (socket == NULL) {
        return;
    }
    OS_YieldThread();
    M2C_FIELD(socket, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(socket, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(socket, s32 *, 4) = 0;
    OS_WakeupThreadDirect(M2C_FIELD(socket, s32 *, 0));
}
