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

extern char data_ov123_020dacc4[];
extern char data_ov123_020dab58[];
extern char data_ov123_020dacac[];
extern char data_ov123_020dace4[];
extern char data_ov123_020dacec[];
extern char data_ov123_020dacf4[];
extern char data_ov123_020dacfc[];
extern char data_ov123_020dad04[];
extern char data_ov123_020dad0c[];
extern char data_ov123_020dad14[];
extern char data_ov123_020dad1c[];
void __msl_assertion_failed(char *, char *, s32, s32);
s32 gpiRecvToBuffer(Ctx *, s32, char **, s32 *, s32 *, char *);
char *strstr(char *, char *);
s32 strncmp(char *, char *, s32);
s32 gpiValueForKey(char *, char *, char *, s32);
s32 atol(char *);
s32 sprintf(char *, char *, char *, s32, s32);
s32 strlen(char *);
void MD5Digest(char *, s32, char *);
s32 strcmp(char *, char *);
void gpiAppendStringToBuffer(Ctx *, char *, char *);

s32 gpiProcessPeerAcceptingConnection(Ctx *ctx, Msg *msg) {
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
        __msl_assertion_failed(data_ov123_020dacc4, data_ov123_020dab58, 0, 0xc1);
    }
    r = gpiRecvToBuffer(ctx, msg->x8, &msg->x18, &v8, &v0c, data_ov123_020dacac);
    if (r != 0) {
        return r;
    }
    if (v0c != 0) {
        msg->state = 0x6a;
        return 0;
    }
    q = strstr(msg->x18, data_ov123_020dace4);
    if (q != 0) {
        *q = 0;
        s  = msg->x18;
        if (strncmp(s, data_ov123_020dacec, 6) == 0) {
            if (gpiValueForKey(s, data_ov123_020dacf4, a10, 0x10) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            n = atol(a10);
            if (gpiValueForKey(msg->x18, data_ov123_020dacfc, a20, 0x1f) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            if (gpiValueForKey(msg->x18, data_ov123_020dad04, a3f, 0x21) == 0) {
                msg->state = 0x6a;
                return 0;
            }
            sprintf(a81, data_ov123_020dad0c, (char *) p + 0x177, p->x1a0, n);
            MD5Digest(a81, strlen(a81), a60);
            if (strcmp(a3f, a60) != 0) {
                gpiAppendStringToBuffer(ctx, msg->x28, data_ov123_020dad14);
                gpiAppendStringToBuffer(ctx, msg->x28, data_ov123_020dace4);
                msg->state = 0x6a;
                return 0;
            }
            gpiAppendStringToBuffer(ctx, msg->x28, data_ov123_020dad1c);
            gpiAppendStringToBuffer(ctx, msg->x28, data_ov123_020dace4);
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
