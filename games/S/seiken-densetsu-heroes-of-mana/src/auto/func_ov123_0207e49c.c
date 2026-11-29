/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Sa {
    u8 len;
    u8 fam;
    u16 port;
    u32 addr;
} Sa;

typedef struct In {
    u8 pad[0x10];
    u32 addr;
    u32 port;
} In;

typedef struct Host {
    u8 pad[8];
    In *in;
} Host;

typedef struct Ctx {
    s32 state;
    s32 f4;
    s32 sock;
    s32 f0C;
} Ctx;

s32 func_ov123_02076b4c(s32);
s32 func_ov123_02076d08(s32, Sa *, s32);
s32 func_ov123_02076ddc(s32, s32, s32);
s32 func_ov123_020771a0(s32, s32);
void func_ov123_0207a524(s32, s32, s32);
void func_ov123_0207e878(s32);
s32 func_ov123_0207f60c(s32, s32, Host **);
void func_ov123_02081f10(s32, void *);
void func_ov123_02081f24(s32, s32, void *);
extern u8 data_ov123_020d645c[];
extern u8 data_ov123_020d6478[];
extern u8 data_ov123_020d64a0[];
extern u8 data_ov123_020d64d4[];

s32 func_ov123_0207e49c(s32 arg0, Ctx *arg1) {
    Sa sa;
    Host *h;
    s32 r;
    s32 *p;

    if (func_ov123_0207f60c(arg0, arg1->f0C, &h) == 0) {
        func_ov123_02081f10(arg0, data_ov123_020d645c);
        return 3;
    }
    arg1->sock = func_ov123_02076ddc(2, 1, 0);
    if (arg1->sock == -1) {
        func_ov123_02081f24(arg0, 5, data_ov123_020d6478);
        func_ov123_0207a524(arg0, 3, 0);
        return 3;
    }
    if (func_ov123_020771a0(arg1->sock, 0) == 0) {
        func_ov123_02081f24(arg0, 5, data_ov123_020d64a0);
        func_ov123_0207a524(arg0, 3, 0);
        return 3;
    }
    func_ov123_0207e878(arg1->sock);
    p       = (s32 *) &sa;
    p[0]    = 0;
    p[1]    = 0;
    sa.fam  = 2;
    sa.addr = h->in->addr;
    sa.port = h->in->port;
    if (func_ov123_02076d08(arg1->sock, &sa, 8) == -1) {
        r = func_ov123_02076b4c(arg1->sock);
        if (r != -6 && r != -0x1A && r != -0x4C) {
            func_ov123_02081f24(arg0, 5, data_ov123_020d64d4);
            func_ov123_0207a524(arg0, 3, 1);
            return 3;
        }
    }
    arg1->state = 0x67;
    return 0;
}
