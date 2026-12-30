/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[24];
} T24;
extern T24 data_ov123_020d5100;
extern s8 *data_ov123_020dbe3c;
extern s8 *data_ov123_020dbe30;
void DWCi_AC_Base64Decode(s32, u8 *, s32, s32);

void DWCi_AC_DecodeShopSsid(s32 arg0, u8 *buf) {
    T24 t = data_ov123_020d5100;
    s32 i;
    s32 cur;
    s32 nxt;
    u8 v;
    u8 v2;

    DWCi_AC_Base64Decode(arg0, buf, 0x20, 0x18);
    for (i = 0; i < 0x18; i++) {
        buf[i] ^= data_ov123_020dbe3c[i];
    }
    for (i = 0; i < 0x18; i++) {
        cur = i & 0xFF;
        nxt = cur;
        v   = buf[i];
        while (t.b[cur] != 0xFF) {
            u8 *q         = &t.b[nxt];
            nxt           = t.b[nxt];
            v2            = buf[nxt];
            buf[t.b[cur]] = v;
            cur           = nxt;
            *q            = 0xFF;
            v             = v2;
        }
    }
    for (i = 0; i < 0x18; i++) {
        buf[i] ^= data_ov123_020dbe30[i];
    }
}
