/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *sRecvBuf;
extern volatile u32 sRecvBufSize;
extern u8 kLlcSnapHeader[];
extern volatile u32 sRecvBufWritePos;
extern volatile u32 sRecvBufReadPos;

void MI_CpuCopy8(void *, void *, u32);

void put_in_buffer(void *a, void *b, u8 *pkt, u32 len, void *extra, u32 elen) {
    u32 total;
    u32 n;
    u32 nh;

    if (sRecvBuf == 0) {
        return;
    }
    if (sRecvBufSize == 0) {
        return;
    }
    total = len + elen;
    if (total < 8) {
        return;
    }
    if (total > 0x5e4) {
        return;
    }
    if (pkt[0] != kLlcSnapHeader[0]) {
        return;
    }
    if (pkt[1] != kLlcSnapHeader[1]) {
        return;
    }
    if (pkt[2] != kLlcSnapHeader[2]) {
        return;
    }
    if (pkt[6] != 8) {
        return;
    }
    if (pkt[7] != 0 && pkt[7] != 6) {
        return;
    }
    n  = (u16) ((total + 9) & ~1);
    nh = sRecvBufWritePos + n;
    if (sRecvBufWritePos < sRecvBufReadPos) {
        if (sRecvBufReadPos <= nh) {
            return;
        }
    }
    if (nh == sRecvBufSize) {
        nh = 0;
        if (sRecvBufReadPos == 0) {
            return;
        }
    } else if (nh > sRecvBufSize) {
        nh = n;
        if (sRecvBufReadPos <= n) {
            return;
        }
    }
    if (sRecvBufWritePos + n > sRecvBufSize) {
        if (sRecvBufSize - sRecvBufWritePos >= 2) {
            *(u16 *) (sRecvBuf + sRecvBufWritePos) = 0;
        }
        sRecvBufWritePos = 0;
    }
    *(u16 *) (sRecvBuf + sRecvBufWritePos) = n;
    MI_CpuCopy8(b, sRecvBuf + sRecvBufWritePos + 2, 6);
    MI_CpuCopy8(a, sRecvBuf + sRecvBufWritePos + 8, 6);
    MI_CpuCopy8(pkt + 6, sRecvBuf + sRecvBufWritePos + 0xe, len - 6);
    if (extra != 0 && elen != 0) {
        MI_CpuCopy8(extra, sRecvBuf + sRecvBufWritePos + 8 + len, elen);
    }
    sRecvBufWritePos = nh;
}
