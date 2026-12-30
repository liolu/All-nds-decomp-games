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

void gpiAddLocalInfo(Ctx *, void *);
s32 gpiSendFromBuffer(Ctx *, s32, void *, s32 *, s32, char *);
s32 gpiRecvToBuffer(Ctx *, s32, char **, s32 *, s32 *, char *);
void gpiSetError(Ctx *, s32, char *);
void gpiCallErrorCallback(Ctx *, s32, s32);
char *strstr(char *, char *);
void gsDebugFormat(Ctx *, char *, ...);
char *DWCi_GsRealloc(char *, s32);
void gpiSetErrorString(Ctx *, char *);
void memcpy(char *, char *, s32);
void memmove(char *, char *, s32);
s32 atol(char *);
s32 gpiFindOperationByID(Ctx *, s32 *, s32);
s32 gpiProcessOperation(Ctx *, s32, char *);
s32 gpiCheckForError(Ctx *, char *, s32);
s32 strncmp(char *, char *, s32);
s32 gpiProcessRecvBuddyMessage(Ctx *, char *);
s32 gpiOperationsAreBlocking(Ctx *);
void msleep(s32);

s32 gpiProcessConnectionManager(Ctx *ctx) {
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
        gpiAddLocalInfo(ctx, s->x1f4);
        r = gpiSendFromBuffer(ctx, s->x1d4, s->x1f4, &eof, 1, data_ov123_020d56e8);
        if (r != 0) {
            return r;
        }
        r = gpiRecvToBuffer(ctx, s->x1d4, &s->buf, &len, &eof, data_ov123_020d56e8);
        if (r != 0) {
            if (r != 3) {
                return r;
            }
            gpiSetError(ctx, 5, data_ov123_020d56ec);
            gpiCallErrorCallback(ctx, 3, 1);
            return 3;
        }
        while ((p = strstr(s->buf, data_ov123_020d5718)) != NULL) {
            *p = 0;
            gsDebugFormat(ctx, data_ov123_020d5720, s->buf);
            len = p - s->buf;
            if (len > s->size) {
                s->size += (len < 0x800) ? 0x800 : len;
                l = DWCi_GsRealloc(s->line, s->size + 1);
                if (l == NULL) {
                    gpiSetErrorString(ctx, data_ov123_020d572c);
                    return 1;
                }
                s->line = l;
            }
            memcpy(s->line, s->buf, len + 1);
            s->x1e4 -= (p + 7) - s->buf;
            memmove(s->buf, p + 7, s->x1e4 + 1);
            l = s->line;
            p = strstr(l, data_ov123_020d573c);
            if (p != NULL) {
                r = atol(p + 4);
                if (gpiFindOperationByID(ctx, &val, r) == 0) {
                    gsDebugFormat(ctx, data_ov123_020d5744, r);
                } else {
                    r = gpiProcessOperation(ctx, val, s->line);
                    if (r != 0) {
                        return r;
                    }
                }
            } else {
                if (gpiCheckForError(ctx, l, 1) != 0) {
                    return 4;
                }
                l = s->line;
                if (strncmp(l, data_ov123_020d576c, 4) == 0) {
                    r = gpiProcessRecvBuddyMessage(ctx, l);
                    if (r != 0) {
                        return r;
                    }
                } else if (strncmp(l, data_ov123_020d5774, 10) != 0) {
                    gsDebugFormat(ctx, data_ov123_020d577c);
                }
            }
        }
        if (eof != 0) {
            s->w1d8 = 4;
            gpiSetError(ctx, 7, data_ov123_020d57ac);
            gpiCallErrorCallback(ctx, 3, 1);
            return 0;
        }
        more = gpiOperationsAreBlocking(ctx);
        if (more != 0) {
            msleep(10);
        }
    } while (more != 0);
    return 0;
}
