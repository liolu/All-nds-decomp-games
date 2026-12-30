/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 *p;
} Inner;

typedef struct {
    u8 pad[0xC];
    Inner *in;
} Obj;

extern u8 data_ov123_020db56c[];
extern u8 data_ov123_020db58c[];
extern const u16 __ctype_mapC[];

s8 *strchr(s8 *s, s32 c);
void __msl_assertion_failed(void *a, void *b, s32 c, s32 d);
void memcpy(void *dst, void *src, s32 n);
s32 atol(s8 *s);
u32 inet_addr(s8 *s);
Obj *SOC_GetHostByName(s8 *s);

s32 gt2StringToAddress(s8 *name, u32 *outId, u16 *outNum) {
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
    colon = strchr(name, ':');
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
            __msl_assertion_failed(data_ov123_020db56c, data_ov123_020db58c, 0, 0x81);
        }
        memcpy(buf, name, len);
        name      = buf;
        name[len] = 0;
    }
    for (p = colon + 1; *p != 0; p++) {
        if (!((*p < 0 || *p >= 0x80) ? 0 : (__ctype_mapC[*p] & 8))) {
            return 0;
        }
    }
    n = atol(colon + 1);
    if (n < 0 || n > 0xFFFF) {
        return 0;
    }
    colon = (s8 *) (u16) n;
lookup:
    if (name != NULL) {
        id = inet_addr(name);
        if (id == (u32) -1) {
            o = SOC_GetHostByName(name);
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
