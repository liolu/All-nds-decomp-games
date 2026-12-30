/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, void *, u32);
u32 CPSi_TcpWrite2Raw(void *, u32, s32, s32, void *);
u32 make_ciphertext(s32, void *);
extern void *(*sCpsAlloc)(s32);
extern s32 (*sCpsFree)(void *);

s32 CPSi_SslWrite2(s32 data, u32 len, s32 data2, s32 len2, void *soc) {
    s32 sendError;
    s32 src2;
    u32 remain;
    void *record;
    s32 versionMajor;
    s32 src;
    u32 cipherLen;
    s32 sslContext;
    s32 zero;
    s32 totalRemain;
    s32 chunkLen;
    s32 totalSent;
    s32 contentType;
    u32 chunkLen2;
    s32 chunkLen1;
    s32 versionMinor;

    remain       = len;
    src          = data;
    totalSent    = 0;
    sendError    = 0;
    versionMinor = 0;
    zero         = 0;
    contentType  = 0x17;
    sslContext   = M2C_FIELD(soc, s32 *, 0xC);
    src2         = data2;
    totalRemain  = remain + len2;
    versionMajor = 3;
loop_1:
    if (totalRemain > 0xB4F) {
        chunkLen = 0xB4F;
    } else {
        chunkLen = totalRemain;
    }
    record = sCpsAlloc(chunkLen + 0x19);
    if (record != NULL) {
        if (remain >= chunkLen) {
            chunkLen1 = chunkLen;
        } else {
            chunkLen1 = remain;
        }
        chunkLen2 = chunkLen - chunkLen1;
        MI_CpuCopy8(src, record + 5, (u32) chunkLen1);
        src += chunkLen1;
        remain -= chunkLen1;
        MI_CpuCopy8(src2, record + 5 + chunkLen1, chunkLen2);
        M2C_FIELD(record, s8 *, 0) = (s8) contentType;
        src2 += chunkLen2;
        M2C_FIELD(record, s8 *, 1) = (s8) versionMajor;
        M2C_FIELD(record, s8 *, 2) = (s8) versionMinor;
        M2C_FIELD(record, s8 *, 3) = (s8) (chunkLen >> 8);
        M2C_FIELD(record, s8 *, 4) = (s8) chunkLen;
        cipherLen                  = make_ciphertext(sslContext, record);
        if (CPSi_TcpWrite2Raw(record, cipherLen, zero, zero, soc) < cipherLen) {
            chunkLen = sendError;
        }
        sCpsFree(record);
        totalRemain -= chunkLen;
        totalSent += chunkLen;
        if ((totalRemain != 0) && (chunkLen != 0)) {
            goto loop_1;
        }
    }
    return totalSent;
}
