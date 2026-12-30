/* compiler: 1.2/sp3 */
#include "m2c.h"

extern int memcmp(const void *, const void *, int);
extern void gti2BufferShorten(void *, s32, s32);
extern void gti2BufferWriteData(void *, const void *, s32);
extern s32 gti2GetBufferFreeSpace(void *);
extern s32 gti2ConnectionSendData(void *, void *, s32);
extern u8 data_ov123_020d6dc4;

typedef struct {
    u8 *base;
    s32 b;
    s32 len;
} Buf;
typedef struct {
    u8 pad[0x50];
    Buf buf;
} Obj;

s32 gti2SendAppUnreliable(Obj *arg0, u8 *arg1, s32 arg2) {
    s32 n;
    s32 p;
    if (arg2 < 2 || memcmp(arg1, &data_ov123_020d6dc4, 2) != 0) {
        if (gti2ConnectionSendData(arg0, arg1, arg2) == 0) {
            return 0;
        }
        return 1;
    }
    n = arg2 + 2;
    if (gti2GetBufferFreeSpace(&arg0->buf) < n) {
        return 1;
    }
    p = (s32) arg0->buf.base + arg0->buf.len;
    gti2BufferWriteData(&arg0->buf, &data_ov123_020d6dc4, 2);
    gti2BufferWriteData(&arg0->buf, arg1, arg2);
    if (gti2ConnectionSendData(arg0, (void *) p, n) == 0) {
        return 0;
    }
    gti2BufferShorten(&arg0->buf, -1, n);
    return 1;
}
