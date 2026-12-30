/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    s32 f8;
    u8 fc;
    u8 fd;
    u8 pad_e[6];
    u8 c14;
    u8 c15;
    u8 pad16[0xF4 - 0x16];
    void *p_f4[34];
    u8 b17c;
    u8 pad17d[3];
    s32 f180;
    s32 f184;
    s32 f188;
    s32 f18c;
    s32 f190;
    u8 pad194[0x1A0 - 0x194];
    s32 st;
    u8 pad1a4[0x200 - 0x1A4];
    s32 f200;
    u8 pad204[0x210 - 0x204];
    s32 p210[32];
    u16 h290[32];
} Gs;

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[6];
    s32 f8;
} Obj;

typedef struct {
    u8 pad0[2];
    u16 h2;
    s32 p4;
} Msg;

extern Gs *DWCi_GetMatchWork(void);
extern void DWCi_SetMatchState(s32 v);
extern s32 DWCi_ProcessNNFailure(s32 v);
extern void OS_SNPrintf(void *buf, s32 n, void *fmt, s32 v);
extern s32 gt2AddressToString(s32 a, s32 b, s32 c);
extern s32 gt2Connect(s32 a, s32 b, s32 c, void *d, s32 e, s32 f, s32 g, s32 h);
extern s32 DWCi_HandleGT2Error(s32 v);
extern s32 DWCi_DropConnectingPeer(s32 v);
extern s32 DWCi_HandleNNResult(s32 v);
extern s32 DWCi_CancelPreConnectedClientProcess(s32 v);
extern s32 DWCi_DoNatNegotiationAsync(Obj *o);
extern s32 DWCi_HandleNNError(s32 v);
extern u64 OS_GetTick(void);
extern u8 data_ov123_020dd39c;

void DWCi_NNCompletedCallback(s32 a, s32 unused, Msg *m, Obj *o) {
    s32 n;
    s32 r;
    Gs *gp;
    Gs *gq;
    Gs *g3;
    u8 buf[16];
    u64 t;

    if (DWCi_GetMatchWork()->st != 6 && DWCi_GetMatchWork()->st != 0xB) {
        return;
    }
    if (o == 0) {
        return;
    }
    if (a == 0) {
        o->f8 = 0;
        DWCi_GetMatchWork()->c14++;
        n = DWCi_GetMatchWork()->c14;
        if (o->b0 != 0) {
            u16 h;
            DWCi_GetMatchWork()->p210[n] = m->p4;
            h                            = m->h2;
            DWCi_GetMatchWork()->h290[n] = (u16) (((h >> 8) & 0xFF) | ((h << 8) & 0xFF00));
            DWCi_GetMatchWork()->b17c    = 0;
            DWCi_GetMatchWork()->f180    = 0;
            gp                           = DWCi_GetMatchWork();
            gp->f184                     = 0;
            gp->f188                     = 0;
            if (DWCi_GetMatchWork()->st == 0xB) {
                DWCi_SetMatchState(0xC);
            } else {
                DWCi_SetMatchState(7);
            }
            DWCi_GetMatchWork()->fc = 0;
            OS_SNPrintf(buf, 12, &data_ov123_020dd39c, DWCi_GetMatchWork()->f200);
            gp = DWCi_GetMatchWork();
            gq = DWCi_GetMatchWork();
            g3 = DWCi_GetMatchWork();
            r  = gt2AddressToString(gq->p210[n], g3->h290[n], 0);
            r  = gt2Connect(**(s32 **) ((u8 *) gp + 4), 0, r, buf, -1, 0x1388, DWCi_GetMatchWork()->f8, 0);
            if (r == 1) {
                DWCi_HandleGT2Error(r);
                return;
            }
            if (r == 0) {
                return;
            }
            if (DWCi_DropConnectingPeer((s32) DWCi_GetMatchWork()->p_f4[n - 0]) == 0) {
                return;
            }
            return;
        }
        if (m != 0) {
            s32 h;
            s32 k                        = n - 1;
            DWCi_GetMatchWork()->p210[k] = m->p4;
            h                            = m->h2;
            DWCi_GetMatchWork()->h290[k] = (u16) (((h >> 8) & 0xFF) | ((h << 8) & 0xFF00));
        }
        gp       = DWCi_GetMatchWork();
        t        = OS_GetTick();
        gp->f18c = (s32) t;
        gp->f190 = (s32) (t >> 32);
        DWCi_SetMatchState(7);
        return;
    }
    if (o->f8 == 0) {
        return;
    }
    r = DWCi_HandleNNResult(a);
    if (r != 2 && r != 1) {
        return;
    }
    {
        if (o->b0 == 0) {
            if (r == 1 || (r == 2 && o->b1 >= 1)) {
                o->f8 = 0;
                if (DWCi_ProcessNNFailure(0) == 0) {
                    return;
                }
                gp = DWCi_GetMatchWork();
                gq = DWCi_GetMatchWork();
                if (DWCi_CancelPreConnectedClientProcess((s32) gp->p_f4[gq->fd]) == 0) {
                    return;
                }
                return;
            }
            o->b1 = o->b1 + 1;
            if (DWCi_HandleNNError(DWCi_DoNatNegotiationAsync(o)) == 0) {
                return;
            }
            return;
        }
        gp       = DWCi_GetMatchWork();
        t        = OS_GetTick();
        gp->f184 = (s32) t;
        gp->f188 = (s32) (t >> 32);
        if (r != 1) {
            if (r != 2) {
                return;
            }
            if (DWCi_GetMatchWork()->b17c < 1) {
                return;
            }
        }
        o->f8 = 0;
        if (DWCi_GetMatchWork()->c15 == 3 || DWCi_GetMatchWork()->c15 == 2) {
            if (DWCi_ProcessNNFailure(1) == 0) {
                return;
            }
        } else {
            if (DWCi_ProcessNNFailure(0) == 0) {
                return;
            }
        }
        DWCi_GetMatchWork()->b17c = 0;
        DWCi_GetMatchWork()->f180 = 0;
        gp                        = DWCi_GetMatchWork();
        gp->f184                  = 0;
        gp->f188                  = 0;
        gp                        = DWCi_GetMatchWork();
        gq                        = DWCi_GetMatchWork();
        if (DWCi_DropConnectingPeer((s32) gp->p_f4[gq->fd + 1]) == 0) {
            return;
        }
    }
}
