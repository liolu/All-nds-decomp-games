/* compiler: 1.2/sp3 */
/* r41o a13 best: 5 diffs with profile "1.2/sp3" (r5/r6 swap: pl vs hoisted zero) */
/* near start: 14 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u8 b[2];
} B2;
typedef struct {
    u8 pad[0x7C];
    u8 *data;
    s32 len;
    u8 pad2[0x4B0 - 0x84];
    s32 f4b0;
} O;

extern u8 data_ov123_020dbdac[];
extern u8 data_ov123_020dbdc4[];

s32 ProcessPushKeyList(O *, u8 *, s32);
s32 ProcessPushServer(O *, u8 *, s32);
s32 gsSocketSend(s32, u8 *, s32, s32);
s32 ProcessDeleteServer(O *, u8 *, s32);
s32 ProcessMaploop(O *, u8 *, s32);
s32 ProcessPlayerSearch(O *, u8 *, s32);
void __msl_assertion_failed(u8 *, u8 *, s32, s32);
void memmove(u8 *, u8 *, s32);
void ErrorDisconnect(O *);

s32 ProcessAdHocData(O *o) {
    u16 hdr;
    s32 err;
    u8 *q;
    u8 *p;
    s32 *pl;

    err = 0;
    if (o->len >= 3) {
        do {
            __memcpy(&hdr, o->data, 2);
            hdr = ((hdr >> 8) & 0xFF) | ((hdr << 8) & 0xFF00);
            if (hdr > 0x1000) {
                err = 4;
                break;
            }
            if (o->len < hdr) {
                return 0;
            }
            p = o->data;
            switch ((s8) p[2]) {
                case 1:
                    err = ProcessPushKeyList(o, p + 3, hdr - 3);
                    break;
                case 2:
                    err = ProcessPushServer(o, p + 3, hdr - 3);
                    break;
                case 3:
                    if (gsSocketSend(o->f4b0, p, hdr, 0) <= 0) {
                        return 3;
                    }
                    break;
                case 4:
                    err = ProcessDeleteServer(o, p + 3, hdr - 3);
                    break;
                case 5:
                    err = ProcessMaploop(o, p + 3, hdr - 3);
                    break;
                case 6:
                    err = ProcessPlayerSearch(o, p + 3, hdr - 3);
                    break;
            }
            o->len -= hdr;
            if (o->len < 0) {
                __msl_assertion_failed(data_ov123_020dbdac, data_ov123_020dbdc4, 0, 0x5B4);
            }
            if (o->len != 0 && o->data != 0) {
                memmove(o->data, o->data + hdr, o->len);
            }
        } while (err == 0 && o->len >= 3);
    }
    if (err != 0) {
        ErrorDisconnect(o);
    }
    return err;
}
