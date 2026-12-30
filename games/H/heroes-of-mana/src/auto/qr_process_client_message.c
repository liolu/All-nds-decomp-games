/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[6];
} Hdr;

typedef struct {
    u8 b[2];
} B2;

typedef struct {
    u8 pad[0xa0];
    void (*onMatch)(u32, s32);
    void (*onOther)(u8 *, s32, s32);
    u8 pad2[0x10c - 0xa8];
    s32 user;
} CbObj;

extern const Hdr data_ov123_020d502c;

void qr_process_client_message(CbObj *obj, u8 *pkt, s32 n) {
    Hdr hdr;
    u32 v;
    s32 k;
    s32 ok;
    u8 *p;
    u8 *src;
    u8 *dst;

    hdr = data_ov123_020d502c;
    p   = hdr.b;
    ok  = 1;
    if (n >= 10) {
        for (k = 0; k < 6; k++, p++) {
            if (*p != pkt[k]) {
                ok = 0;
                break;
            }
        }
    } else {
        ok = 0;
    }
    if (ok) {
        dst             = (u8 *) &v;
        src             = pkt + 6;
        ((B2 *) dst)[0] = ((B2 *) src)[0];
        ((B2 *) dst)[1] = ((B2 *) src)[1];
        if (obj->onMatch != NULL) {
            obj->onMatch(((v >> 24) & 0xff) | ((v >> 8) & 0xff00) | ((v << 8) & 0xff0000) | ((v << 24) & 0xff000000),
                         obj->user);
        }
    } else {
        if (obj->onOther != NULL) {
            obj->onOther(pkt, n, obj->user);
        }
    }
}