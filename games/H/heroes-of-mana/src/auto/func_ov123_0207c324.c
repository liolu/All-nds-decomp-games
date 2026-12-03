/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0x1D4];
    s32 x1d4;
    u8 pad1d8[4];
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

extern char data_ov123_020d9e68[];
extern char data_ov123_020d9e6c[];
extern char data_ov123_020d9e98[];
extern char data_ov123_020d9ea0[];
extern char data_ov123_020d9eac[];
extern char data_ov123_020d9ebc[];
extern char data_ov123_020d9ec4[];
extern char data_ov123_020d9eec[];
extern char data_ov123_020d9ef4[];
extern char data_ov123_020d9efc[];
extern char data_ov123_020d9f2c[];

void func_ov123_02080f84(Ctx *, void *);
s32 func_ov123_0207da38(Ctx *, s32, void *, s32 *, s32, char *);
s32 func_ov123_0207dbb8(Ctx *, s32, char **, s32 *, s32 *, char *);
void func_ov123_0208608c(Ctx *, s32, char *);
void func_ov123_0207e68c(Ctx *, s32, s32);
char *func_02024f10(char *, char *);
void func_ov123_0208655c(Ctx *, char *, ...);
char *func_ov123_020996b8(char *, s32);
void func_ov123_02086078(Ctx *, char *);
void func_02021318(char *, char *, s32);
void func_02021338(char *, char *, s32);
s32 func_02026c4c(char *);
s32 func_ov123_02081dc4(Ctx *, s32 *, s32);
s32 func_ov123_02081cdc(Ctx *, s32, char *);
s32 func_ov123_02086484(Ctx *, char *, s32);
s32 func_02024ea0(char *, char *, s32);
s32 func_ov123_0207cdd4(Ctx *, char *);
s32 func_ov123_02081d84(Ctx *);
void func_ov123_0207b3e8(s32);

s32 func_ov123_0207c324(Ctx *ctx) {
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
        func_ov123_02080f84(ctx, s->x1f4);
        r = func_ov123_0207da38(ctx, s->x1d4, s->x1f4, &eof, 1, data_ov123_020d9e68);
        if (r != 0) {
            return r;
        }
        r = func_ov123_0207dbb8(ctx, s->x1d4, &s->buf, &len, &eof, data_ov123_020d9e68);
        if (r != 0) {
            if (r != 3) {
                return r;
            }
            func_ov123_0208608c(ctx, 5, data_ov123_020d9e6c);
            func_ov123_0207e68c(ctx, 3, 1);
            return 3;
        }
        while ((p = func_02024f10(s->buf, data_ov123_020d9e98)) != NULL) {
            *p = 0;
            func_ov123_0208655c(ctx, data_ov123_020d9ea0, s->buf);
            len = p - s->buf;
            if (len > s->size) {
                s->size += (len < 0x800) ? 0x800 : len;
                l = func_ov123_020996b8(s->line, s->size + 1);
                if (l == NULL) {
                    func_ov123_02086078(ctx, data_ov123_020d9eac);
                    return 1;
                }
                s->line = l;
            }
            func_02021318(s->line, s->buf, len + 1);
            s->x1e4 -= (p + 7) - s->buf;
            func_02021338(s->buf, p + 7, s->x1e4 + 1);
            l = s->line;
            p = func_02024f10(l, data_ov123_020d9ebc);
            if (p != NULL) {
                r = func_02026c4c(p + 4);
                if (func_ov123_02081dc4(ctx, &val, r) == 0) {
                    func_ov123_0208655c(ctx, data_ov123_020d9ec4, r);
                } else {
                    r = func_ov123_02081cdc(ctx, val, s->line);
                    if (r != 0) {
                        return r;
                    }
                }
            } else {
                if (func_ov123_02086484(ctx, l, 1) != 0) {
                    return 4;
                }
                l = s->line;
                if (func_02024ea0(l, data_ov123_020d9eec, 4) == 0) {
                    r = func_ov123_0207cdd4(ctx, l);
                    if (r != 0) {
                        return r;
                    }
                } else if (func_02024ea0(l, data_ov123_020d9ef4, 10) != 0) {
                    func_ov123_0208655c(ctx, data_ov123_020d9efc);
                }
            }
        }
        if (eof != 0) {
            func_ov123_0208608c(ctx, 7, data_ov123_020d9f2c);
            func_ov123_0207e68c(ctx, 3, 1);
            return 0;
        }
        more = func_ov123_02081d84(ctx);
        if (more != 0) {
            func_ov123_0207b3e8(10);
        }
    } while (more != 0);
    return 0;
}
