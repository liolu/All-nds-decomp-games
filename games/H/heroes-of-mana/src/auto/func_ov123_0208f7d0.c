/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef s32 (*EntryCb)(void *obj, u8 *name, u32 a, u16 b, u32 c, u8 *data, s32 ud);

typedef struct {
    u8 pad[0x490];
    EntryCb cb;
    s32 ud;
} Parser;

s32 func_ov123_02090ed8(u8 *p, s32 len);

s32 func_ov123_0208f7d0(Parser *obj, u8 *p, s32 len) {
    u16 b;
    u32 a;
    u32 c;
    s32 flag;
    s32 count;
    s32 i;
    s32 n;
    u8 *name;
    u8 *q;
    u8 *d;
    u8 *s;
    u8 x;
    u8 y;

    if (len < 2) {
        return 4;
    }
    flag  = p[0];
    count = p[1];
    p += 2;
    len -= 2;
    for (i = 0; i < count; i++) {
        name = p;
        n    = func_ov123_02090ed8(p, len);
        if (n == -1) {
            return 4;
        }
        len -= n;
        q = p + n;
        if (len < 11) {
            return 4;
        }
        len -= 10;
        __memcpy(&a, q, 4);
        __memcpy(&b, q + 4, 2);
        __memcpy(&c, q + 6, 4);
        p = q + 10;
        c = ((c << 24) & 0xFF000000) | (((c << 8) & 0xFF0000) | (((c >> 24) & 0xFF) | ((c >> 8) & 0xFF00)));
        n = func_ov123_02090ed8(p, len);
        if (n == -1) {
            return 4;
        }
        obj->cb(obj, name, a, b, c, p, obj->ud);
        p += n;
        len -= n;
    }
    if (flag != 0) {
        obj->cb(obj, NULL, 0, 0, 0, NULL, obj->ud);
    }
    return 0;
}
