/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0x1D4];
    s32 x1d4;
    s32 w1d8;
    char *buf;
    u8 pad1e0[4];
    s32 x1e4;
    u8 pad1e8[4];
    char *line;
    s32 size;
    u8 x1f4[4];
} S;

typedef struct Ctx {
    S *s;
} Ctx;

extern char data_ov123_020d56e8[];
extern char data_ov123_020d56ec[];
extern char data_ov123_020d5718[];
extern char data_ov123_020d5720[];
extern char data_ov123_020d572c[];
extern char data_ov123_020d573c[];
extern char data_ov123_020d5744[];
extern char data_ov123_020d576c[];
extern char data_ov123_020d5774[];
extern char data_ov123_020d577c[];
extern char data_ov123_020d57ac[];

void func_ov123_0207ce1c(Ctx *, void *);
s32 func_ov123_020798d0(Ctx *, s32, void *, s32 *, s32, char *);
s32 func_ov123_02079a50(Ctx *, s32, char **, s32 *, s32 *, char *);
void func_ov123_02081f24(Ctx *, s32, char *);
void func_ov123_0207a524(Ctx *, s32, s32);
char *func_0202778c(char *, char *);
void func_ov123_020823f4(Ctx *, char *, ...);
char *func_ov123_020954a8(char *, s32);
void func_ov123_02081f10(Ctx *, char *);
void func_02023b94(char *, char *, s32);
void func_02023bb4(char *, char *, s32);
s32 func_020294c8(char *);
s32 func_ov123_0207dc5c(Ctx *, s32 *, s32);
s32 func_ov123_0207db74(Ctx *, s32, char *);
s32 func_ov123_0208231c(Ctx *, char *, s32);
s32 func_0202771c(char *, char *, s32);
s32 func_ov123_02078c6c(Ctx *, char *);
s32 func_ov123_0207dc1c(Ctx *);
void func_ov123_02077274(s32);

s32 func_ov123_020781b4(Ctx *ctx) {
    s32 val;
    S *s;
    s32 len;
    s32 eof;
    s32 r;
    char *p;
    char *l;
    s32 more;

    eof = 0;
    s   = ctx->s;
    do {
        func_ov123_0207ce1c(ctx, s->x1f4);
        r = func_ov123_020798d0(ctx, s->x1d4, s->x1f4, &eof, 1, data_ov123_020d56e8);
        if (r != 0) {
            return r;
        }
        r = func_ov123_02079a50(ctx, s->x1d4, &s->buf, &len, &eof, data_ov123_020d56e8);
        if (r != 0) {
            if (r != 3) {
                return r;
            }
            func_ov123_02081f24(ctx, 5, data_ov123_020d56ec);
            func_ov123_0207a524(ctx, 3, 1);
            return 3;
        }
        while ((p = func_0202778c(s->buf, data_ov123_020d5718)) != NULL) {
            *p = 0;
            func_ov123_020823f4(ctx, data_ov123_020d5720, s->buf);
            len = p - s->buf;
            if (len > s->size) {
                s->size += (len < 0x800) ? 0x800 : len;
                l = func_ov123_020954a8(s->line, s->size + 1);
                if (l == NULL) {
                    func_ov123_02081f10(ctx, data_ov123_020d572c);
                    return 1;
                }
                s->line = l;
            }
            func_02023b94(s->line, s->buf, len + 1);
            s->x1e4 -= (p + 7) - s->buf;
            func_02023bb4(s->buf, p + 7, s->x1e4 + 1);
            l = s->line;
            p = func_0202778c(l, data_ov123_020d573c);
            if (p != NULL) {
                r = func_020294c8(p + 4);
                if (func_ov123_0207dc5c(ctx, &val, r) == 0) {
                    func_ov123_020823f4(ctx, data_ov123_020d5744, r);
                } else {
                    r = func_ov123_0207db74(ctx, val, s->line);
                    if (r != 0) {
                        return r;
                    }
                }
            } else {
                if (func_ov123_0208231c(ctx, l, 1) != 0) {
                    return 4;
                }
                l = s->line;
                if (func_0202771c(l, data_ov123_020d576c, 4) == 0) {
                    r = func_ov123_02078c6c(ctx, l);
                    if (r != 0) {
                        return r;
                    }
                } else if (func_0202771c(l, data_ov123_020d5774, 10) != 0) {
                    func_ov123_020823f4(ctx, data_ov123_020d577c);
                }
            }
        }
        if (eof != 0) {
            s->w1d8 = 4;
            func_ov123_02081f24(ctx, 7, data_ov123_020d57ac);
            func_ov123_0207a524(ctx, 3, 1);
            return 0;
        }
        more = func_ov123_0207dc1c(ctx);
        if (more != 0) {
            func_ov123_02077274(10);
        }
    } while (more != 0);
    return 0;
}
