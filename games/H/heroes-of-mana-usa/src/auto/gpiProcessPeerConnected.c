/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef struct Obj {
    u8 p[0x1BC];
    s32 f1BC;
    s32 f1C0;
} Obj;
typedef struct St {
    s32 f0;
    u8 p4[4];
    s32 f8;
    s32 fC;
    s32 f10;
    u8 p14[4];
    u8 f18[0x10];
    u8 f28[8];
    s32 f30;
} St;
typedef struct Pair {
    s32 a;
    s32 b;
} Pair;
typedef struct Node {
    s32 a;
    s32 b;
    s32 c;
} Node;
extern s32 time(s32);
extern s32 goastrdup(s32);
extern void gpiSendBuddyMessage(void **, s32, s32, void *);
extern void gpiClipBufferToPosition(void **, void *);
extern s32 gpiReadMessageFromBuffer(void **, void *, s32 *, s32 *, s32 *);
extern s32 gpiSendFromBuffer(void **, s32, void *, s32 *, s32, void *);
extern s32 gpiRecvToBuffer(void **, s32, void *, s32 *, s32 *, void *);
extern s32 gpiAddCallback(void **, Pair, void *, s32, s32);
extern s32 gpiPeerSendMessages(void **, St *);
extern void gpiRejectPeerTransfer(void **, St *, s32, s32, s32, s32);
extern void gpiSetErrorString(void **, void *);
extern Node *DWCi_GsMalloc(s32);
extern u8 data_ov123_020dacac[];
extern u8 data_ov123_020dacb0[];
extern u8 data_ov123_020dacc0[];
s32 gpiProcessPeerConnected(void **arg0, St *arg1) {
    s32 sp8;
    s32 spC;
    Pair pr;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 r;
    Obj *o;
    Node *n;
    o = (Obj *) *arg0;
    if (arg1->f30 != 0) {
        r = gpiSendFromBuffer(arg0, arg1->f8, arg1->f28, &spC, 1, data_ov123_020dacac);
        if (spC != 0 || r != 0) {
            arg1->f0 = 0x6A;
            return 0;
        }
    }
    if (arg1->f30 == 0) {
        r = gpiPeerSendMessages(arg0, arg1);
        if (r != 0) {
            return r;
        }
        if (arg1->f0 == 0x6A) {
            return 0;
        }
    }
    if (gpiRecvToBuffer(arg0, arg1->f8, arg1->f18, &sp8, &spC, data_ov123_020dacac) != 0) {
        arg1->f0 = 0x6A;
        return 0;
    }
    if (sp8 > 0) {
        arg1->f10 = time(0) + 0x12C;
    }
    for (;;) {
        r = gpiReadMessageFromBuffer(arg0, arg1->f18, &sp18, &sp1C, &sp20);
        if (r != 0) {
            return r;
        }
        if (sp18 != 0) {
            switch (sp1C) {
                case 1:
                    pr = *(Pair *) &o->f1BC;
                    if (pr.a != 0) {
                        n = DWCi_GsMalloc(0xC);
                        if (n == 0) {
                            gpiSetErrorString(arg0, data_ov123_020dacb0);
                            return 1;
                        }
                        n->a = arg1->fC;
                        n->c = goastrdup(sp18);
                        n->b = time(0);
                        r    = gpiAddCallback(arg0, pr, n, 0, 2);
                        if (r != 0) {
                            return r;
                        }
                    }
                    break;
                case 0x66:
                    gpiSendBuddyMessage(arg0, arg1->fC, 0x67, data_ov123_020dacc0);
                    break;
                case 0xC8:
                case 0xC9:
                case 0xCA:
                case 0xCB:
                case 0xCC:
                case 0xCD:
                case 0xCE:
                case 0xCF:
                case 0xD0:
                    gpiRejectPeerTransfer(arg0, arg1, sp1C, *(s32 *) arg1->f18, sp18, sp20);
                    break;
            }
            gpiClipBufferToPosition(arg0, arg1->f18);
        }
        if (sp18 == 0) {
            if (spC != 0) {
                arg1->f0 = 0x6A;
            }
            return 0;
        }
    }
}
