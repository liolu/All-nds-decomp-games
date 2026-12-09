/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02090ed8(u8 *, s32);
s32 func_ov123_020910a8(void *, s32);
s32 func_ov123_02091150(void *, s32, u16);

typedef s32 (*CB)(void *, s32, u32, s32, u8 **, s32);

typedef struct {
    u8 pad[0x48C];
    CB cb;
    s32 f490;
    s32 ud;
} Obj;

s32 func_ov123_0208f640(Obj *obj, u8 *p, s32 len) {
    u32 c;
    u16 b;
    s32 a;
    u8 *names[16];
    s32 id;
    s32 r;
    s32 cnt;
    s32 n;
    CB cb;

    if (len < 11) {
        return 4;
    }
    __memcpy(&a, p, 4);
    __memcpy(&b, p + 4, 2);
    r = func_ov123_02091150(obj, a, b);
    if (r == -1) {
        return 0;
    }
    id = func_ov123_020910a8(obj, r);
    __memcpy(&c, p + 6, 4);
    len -= 11;
    c   = ((c << 24) & 0xFF000000) | (((c << 8) & 0xFF0000) | (((c >> 24) & 0xFF) | ((c >> 8) & 0xFF00)));
    cnt = p[10];
    p += 11;
    for (n = 0; n < cnt && n < 16; n++) {
        if (len < 1) {
            break;
        }
        r = func_ov123_02090ed8(p, len);
        if (r == -1) {
            return 4;
        }
        names[n] = p;
        p += r;
        len -= r;
    }
    cb = obj->cb;
    if (cb == NULL) {
        return 0;
    }
    cb(obj, id, c, n, names, obj->ud);
    return 0;
}
