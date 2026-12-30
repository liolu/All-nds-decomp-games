/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, u32);
s32 CPSi_SocConsumeRaw(u32, s32);
s32 CPSi_TcpReadRaw(u32 *, s32);

s32 tcp_read_raw_nbytes(s32 dst, u32 length, s32 socket) {
    u32 available;
    s32 data;
    s32 out;
    u32 remaining;

    out       = dst;
    remaining = length;
loop_1:
    data = CPSi_TcpReadRaw(&available, socket);
    if (available == 0) {
        return -1;
    }
    if (available > remaining) {
        available = remaining;
    }
    MI_CpuCopy8(data, out, available);
    CPSi_SocConsumeRaw(available, socket);
    remaining -= available;
    out += available;
    if ((s32) remaining <= 0) {
        return 0;
    }
    goto loop_1;
}
