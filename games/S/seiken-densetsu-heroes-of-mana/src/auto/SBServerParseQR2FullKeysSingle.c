/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 sprintf(s8 *, s32 *, s8 *, s32);
s32 strlen(s8 *);
s32 SBServerAddKeyValue(s32, s8 *, s8 *);
s32 NTSLengthSB(s8 *, s32);
extern M2C_UNK data_ov123_020d75e8;

void SBServerParseQR2FullKeysSingle(s32 server, s8 *data, s32 dataLen) {
    u16 cnt;
    s8 buf[134];
    u8 *cp;
    u8 b0;
    u8 b1;
    s8 *s;
    s8 *p;
    s8 *q;
    s8 *name;
    s32 len;
    s32 i;
    s32 n;
    s32 k;
    s32 r;
    s32 j;

    p   = data;
    len = dataLen;
    while (*p != 0) {
        r = NTSLengthSB(p, len);
        if (r < 0) {
            return;
        }
        q = p;
        len -= r;
        p += r;
        r = NTSLengthSB(p, len);
        if (r < 0) {
            return;
        }
        s = p;
        p += r;
        len -= r;
        SBServerAddKeyValue(server, q, s);
    }
    p++;
    len--;
    for (i = 0; i < 2; i++) {
        if (len < 2) {
            return;
        }
        b0 = ((u8 *) p)[0];
        b1 = ((u8 *) p)[1];
        p += 2;
        cp    = (u8 *) &cnt;
        cp[0] = b0;
        cp[1] = b1;
        name  = p;
        n     = 0;
        cnt   = (u8) (cnt >> 8) | ((cnt << 8) & 0xFF00);
        len -= 2;
        while (*p != 0) {
            r = NTSLengthSB(p, len);
            if (r < 0) {
                return;
            }
            if (r > 0x64) {
                return;
            }
            p += r;
            len -= r;
            n++;
        }
        p++;
        len--;
        for (k = 0; k < cnt; k++) {
            q = name;
            for (j = 0; j < n; j++) {
                r = NTSLengthSB(p, len);
                if (r < 0) {
                    return;
                }
                sprintf(buf, &data_ov123_020d75e8, q, k);
                SBServerAddKeyValue(server, buf, p);
                p += r;
                len -= r;
                q += strlen(q) + 1;
            }
        }
    }
}
