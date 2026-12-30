/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[8];
    s32 f8;
    u8 pad1[1];
    u8 cnt;
    u8 pad2[0xf4 - 0xe];
    s32 f4[0x1a];
    u8 pad3[0x18c - 0xf4 - 0x68];
    s32 f18c;
    s32 f190;
    u8 pad4[0x1a0 - 0x194];
    s32 st;
    u8 pad5[0x1a9 - 0x1a4];
    u8 c1a9;
    u8 pad6[0x1b0 - 0x1aa];
    u16 h1b0;
    u8 pad7[0x210 - 0x1b2];
    s32 w210[8];
    u8 pad9[0x60];
    u16 h290[8];
    u8 pad8[0x30];
    u8 b2d0[8];
} S;
typedef struct R {
    s32 w0;
    u8 b0;
    u8 b1;
} R;

S *DWCi_GetMatchWork(void);
void gt2Reject(s32, char *, s32);
s32 DWCi_GetFreeConnectionIndex(void);
void DWCi_StopMatching(s32, s32);
u32 strtoul(u8 *, s32, s32);
s32 gt2Accept(s32, s32);
void DWCi_StopResendingMatchCommand(void);
void *DWCi_GetGT2ConnectionByIdx(s32);
u8 *DWCi_GetConnectionInfoByIdx(s32);
void gt2SetConnectionData(s32, void *);
void DWCi_AdvanceJoin(s32);

extern char data_ov123_020d8d04[];
extern char data_ov123_020d8d10[];
extern char data_ov123_020d8d1c[];

void DWCi_GT2ConnectAttemptCallback(s32 unused, s32 a, s32 b, s32 c, s32 cnt, u8 *str) {
    s32 id;
    s32 t;
    u32 v;
    u8 *r;
    R *q;
    S *s;

    if (DWCi_GetMatchWork() == 0 || DWCi_GetMatchWork()->st != 7 || DWCi_GetMatchWork()->c1a9 != 0) {
        gt2Reject(a, data_ov123_020d8d04, -1);
        return;
    }
    id = DWCi_GetFreeConnectionIndex();
    if (id == -1) {
        gt2Reject(a, data_ov123_020d8d10, -1);
        DWCi_StopMatching(6, 0xfffeabc4);
        return;
    }
    if (b != DWCi_GetMatchWork()->w210[DWCi_GetMatchWork()->cnt] || c != DWCi_GetMatchWork()->h290[DWCi_GetMatchWork()->cnt]) {
        if (*str != 0) {
            v = strtoul(str, 0, 10);
            if (v == DWCi_GetMatchWork()->f4[DWCi_GetMatchWork()->cnt]) {
                DWCi_GetMatchWork()->w210[DWCi_GetMatchWork()->cnt] = b;
                DWCi_GetMatchWork()->h290[DWCi_GetMatchWork()->cnt] = c;
                goto ok;
            }
        }
        gt2Reject(a, data_ov123_020d8d1c, -1);
        return;
    }
ok:
    s       = DWCi_GetMatchWork();
    s->f18c = 0;
    s->f190 = 0;
    if (gt2Accept(a, DWCi_GetMatchWork()->f8) == 0) {
        DWCi_StopMatching(6, 0xfffec5e6);
        return;
    }
    DWCi_StopResendingMatchCommand();
    if (DWCi_GetMatchWork()->cnt == 0) {
        t = cnt >> 1;
        if (t >= 0xffff) {
            t = 0xffff;
        }
        DWCi_GetMatchWork()->h1b0 = t;
    }
    q     = DWCi_GetGT2ConnectionByIdx(id);
    r     = DWCi_GetConnectionInfoByIdx(id);
    q->w0 = a;
    DWCi_GetMatchWork()->cnt++;
    r[0]             = id;
    s                = DWCi_GetMatchWork();
    r[1]             = s->b2d0[DWCi_GetMatchWork()->cnt - 1];
    *(u16 *) (r + 2) = 0;
    *(u32 *) (r + 4) = 0;
    gt2SetConnectionData(a, r);
    DWCi_AdvanceJoin(2);
}
