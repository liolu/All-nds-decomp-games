/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 *p;
} Inner;

typedef struct {
    u8 pad[0xC];
    Inner *in;
} Obj;

extern u8 data_ov123_020d6dec[];
extern u8 data_ov123_020d6e0c[];
extern const u16 __ctype_mapC[];

s8 *func_02027750(s8 *s, s32 c);
void func_02023580(void *a, void *b, s32 c, s32 d);
void func_02023b94(void *dst, void *src, s32 n);
s32 func_020294c8(s8 *s);
u32 func_ov123_02076b5c(s8 *s);
Obj *func_ov123_0206f978(s8 *s);

s32 func_ov123_02086d4c(s8 *name, u32 *outId, u16 *outNum) {
    s8 buf[0x100];
    s8 *colon;
    u32 id;
    s32 len;
    s8 *p;
    s32 n;
    Obj *o;

    if (name == NULL || *name == 0) {
        id    = 0;
        colon = 0;
        goto done;
    }
    colon = func_02027750(name, ':');
    if (colon == NULL) {
        colon = 0;
        goto lookup;
    }
    if (colon == name) {
        name = NULL;
        id   = 0;
    } else {
        len = colon - name;
        if (len >= 0x100) {
            func_02023580(data_ov123_020d6dec, data_ov123_020d6e0c, 0, 0x81);
        }
        func_02023b94(buf, name, len);
        name      = buf;
        name[len] = 0;
    }
    for (p = colon + 1; *p != 0; p++) {
        if (!((*p < 0 || *p >= 0x80) ? 0 : (__ctype_mapC[*p] & 8))) {
            return 0;
        }
    }
    n = func_020294c8(colon + 1);
    if (n < 0 || n > 0xFFFF) {
        return 0;
    }
    colon = (s8 *) (u16) n;
lookup:
    if (name != NULL) {
        id = func_ov123_02076b5c(name);
        if (id == (u32) -1) {
            o = func_ov123_0206f978(name);
            if (o == NULL) {
                return 0;
            }
            id = *o->in->p;
        }
    }
done:
    if (outId != NULL) {
        *outId = id;
    }
    if (outNum != NULL) {
        *outNum = (u16) (u32) colon;
    }
    return 1;
}
