/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 tcp_write_do(s32, s32, s32, s32);

void tcp_write_do2(s32 data, s32 length, s32 data2, s32 length2, s32 socket, s32 flags) {
    if (tcp_write_do(data, length, socket, flags) == 0) {
        return;
    }
    if (length2 == 0) {
        return;
    }
    tcp_write_do(data2, length2, socket, 0);
}
