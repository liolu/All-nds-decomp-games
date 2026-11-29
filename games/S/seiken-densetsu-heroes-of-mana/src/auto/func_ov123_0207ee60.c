/* compiler: 1.2/sp3 */
/* near start: 22 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    s32 state;
    u8 pad4[4];
    s32 x8;
    s32 xc;
    u8 pad10[8];
    char *x18;
    u8 pad1c[4];
    s32 x20;
    u8 pad24[4];
    char x28[4];
} Msg;

typedef struct {
    u8 pad[0x1a0];
    s32 x1a0;
} Priv;

typedef struct {
    Priv *p;
} Ctx;

extern char data_ov123_020d6564[];
extern char data_ov123_020d63f8[];
extern char data_ov123_020d654c[];
extern char data_ov123_020d6584[];
extern char data_ov123_020d658c[];
extern char data_ov123_020d6594[];
extern char data_ov123_020d659c[];
extern char data_ov123_020d65a4[];
extern char data_ov123_020d65ac[];
extern char data_ov123_020d65b4[];
extern char data_ov123_020d65bc[];
void func_02023580(char *, char *, s32, s32);
s32 func_ov123_02079a50(Ctx *, s32, char **, s32 *, s32 *, char *);
char *func_0202778c(char *, char *);
s32 func_0202771c(char *, char *, s32);
s32 func_ov123_02082214(char *, char *, char *, s32);
s32 func_020294c8(char *);
s32 func_02025fb8(char *, char *, char *, s32, s32);
s32 func_020274a4(char *);
void func_ov123_020767b8(char *, s32, char *);
s32 func_02027608(char *, char *);
void func_ov123_02079fc0(Ctx *, char *, char *);

s32 func_ov123_0207ee60(Ctx *ctx, Msg *msg) {
    char a10[16];
    char a20[31];
    char a3f[33];
    char a60[33];
    char a81[0x100];
    s32 v8;
    s32 v0c;
    Priv *p;
    char *q;
    char *s;
    s32 n;
    s32 r;
    p = ctx->p;
    if (msg->state != 0x68) {
        func_02023580(data_ov123_020d6564, data_ov123_020d63f8, 0, 0xc1);
    }
    r = func_ov123_02079a50(ctx, msg->x8, &msg->x18, &v8, &v0c, data_ov123_020d654c);
    if (r != 0) {
        return r;
    }
    if (v0c != 0) {
        msg->state = 0x6a;
        return 0;
    }
    q = func_0202778c(msg->x18, data_ov123_020d6584);
    if (q != 0) {
        *q = 0;
        s  = msg->x18;
        if (func_0202771c(s, data_ov123_020d658c, 6) == 0) {
            if (func_ov123_02082214(s, data_ov123_020d6594, a10, 0x10) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            n = func_020294c8(a10);
            if (func_ov123_02082214(msg->x18, data_ov123_020d659c, a20, 0x1f) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            if (func_ov123_02082214(msg->x18, data_ov123_020d65a4, a3f, 0x21) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            func_02025fb8(a81, data_ov123_020d65ac, (char *) p + 0x177, p->x1a0, n);
            func_ov123_020767b8(a81, func_020274a4(a81), a60);
            if (func_02027608(a3f, a60) != 0) {
                func_ov123_02079fc0(ctx, msg->x28, data_ov123_020d65b4);
                func_ov123_02079fc0(ctx, msg->x28, data_ov123_020d6584);
                msg->state = 0x6a;
                return 0;
            }
            func_ov123_02079fc0(ctx, msg->x28, data_ov123_020d65bc);
            func_ov123_02079fc0(ctx, msg->x28, data_ov123_020d6584);
            msg->state = 0x69;
            msg->xc    = n;
        } else {
            msg->state = 0x6a;
            return 0;
        }
        msg->x20 = 0;
    }
    return 0;
}
