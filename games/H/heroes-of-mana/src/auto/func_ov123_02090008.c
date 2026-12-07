/* compiler: 1.2/sp3 */
#include "m2c.h"
void *__memcpy(void *, const void *, u32);

typedef struct {
    u8 b[4];
} B4;

typedef struct {
    u8 b[2];
} B2;

typedef struct {
    u8 b;
} B1;

typedef struct {
    char *key;
    s32 type;
} KeyDef;

typedef struct {
    u8 pad0[8];
    s32 keys;
    u8 padC[0x84 - 0xC];
    char *strs[1];
} ParseCtx;

void func_ov123_0208e420(void *obj, s32 fl);
void func_ov123_0208e414(void *obj, u32 a, u16 b);
void func_ov123_0208e40c(void *obj, u32 a);
s32 func_ov123_0207a204(s32 keys);
KeyDef *func_ov123_0207a194(s32 keys, s32 i);
void func_ov123_0208ea40(void *obj, char *key, u16 v);
void func_ov123_0208ea78(void *obj, char *key, char *v);
s32 func_02024c28(char *s);
u8 func_ov123_0208e3fc(void *obj);
void func_ov123_0208e404(void *obj, u8 v);

s32 func_ov123_02090008(ParseCtx *ctx, void *obj, u8 *buf, s32 len, s32 useIdx) {
    s32 orig;
    s32 fl;
    u16 t16;
    u16 v16;
    u32 v32;
    s32 n;
    s32 i;
    KeyDef *e;
    s32 idx;
    s32 l;
    char *key;
    u8 *d;
    u8 c0;
    u8 c1;

    fl   = buf[0];
    orig = len;
    func_ov123_0208e420(obj, fl);
    buf += 5;
    len -= 5;
    if (fl & 0x10) {
        buf += 2;
        len -= 2;
    }
    if (fl & 2) {
        d             = (u8 *) &v32;
        ((B2 *) d)[0] = ((B2 *) buf)[0];
        ((B2 *) d)[1] = ((B2 *) buf)[1];
        buf += 4;
        len -= 4;
    } else {
        v32 = 0;
    }
    if (fl & 0x20) {
        __memcpy(&v16, buf, 2);
        buf += 2;
        len -= 2;
    } else {
        v16 = *(u16 *) ((u8 *) ctx + 0x4A8);
    }
    func_ov123_0208e414(obj, v32, v16);
    if (fl & 8) {
        d             = (u8 *) &v32;
        ((B2 *) d)[0] = ((B2 *) buf)[0];
        ((B2 *) d)[1] = ((B2 *) buf)[1];
        buf += 4;
        len -= 4;
        func_ov123_0208e40c(obj, v32);
    }
    if (fl & 0x40) {
        n = func_ov123_0207a204(ctx->keys);
        for (i = 0; i < n; i++) {
            e = func_ov123_0207a194(ctx->keys, i);
            switch (e->type) {
                case 1:
                    func_ov123_0208ea40(obj, e->key, *buf);
                    buf++;
                    len--;
                    break;
                case 2:
                    __memcpy(&t16, buf, 2);
                    func_ov123_0208ea40(obj, e->key, (u16) (((t16 >> 8) & 0xFF) | ((t16 << 8) & 0xFF00)));
                    buf += 2;
                    len -= 2;
                    break;
                case 0:
                    if (useIdx) {
                        idx = *buf++;
                        len--;
                    } else {
                        idx = 0xFF;
                    }
                    if (idx == 0xFF) {
                        func_ov123_0208ea78(obj, e->key, (char *) buf);
                        l = func_02024c28((char *) buf) + 1;
                        buf += l;
                        len -= l;
                    } else {
                        func_ov123_0208ea78(obj, e->key, ctx->strs[idx]);
                    }
                    break;
            }
        }
        func_ov123_0208e404(obj, func_ov123_0208e3fc(obj) | 1);
    }
    if (fl & 0x80) {
        while (*(s8 *) buf != 0 && len > 0) {
            key = (char *) buf;
            l   = func_02024c28((char *) buf) + 1;
            buf += l;
            len -= l;
            func_ov123_0208ea78(obj, key, (char *) buf);
            l = func_02024c28((char *) buf) + 1;
            buf += l;
            len -= l;
        }
        len--;
        func_ov123_0208e404(obj, func_ov123_0208e3fc(obj) | 2);
    }
    return orig - len;
}
