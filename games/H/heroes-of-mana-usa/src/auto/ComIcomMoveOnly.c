/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    s32 x;
    s32 y;
    s32 p8;
    u32 f0 : 1;
    u32 f1 : 1;
    u32 pad2 : 2;
    u32 b4 : 1;
    u32 state : 5;
    u32 cnt : 10;
    u32 pad20 : 4;
    u32 b24 : 1;
    u32 rest : 7;
    u8 pad10[0x20 - 0x10];
    u16 col[2];
    u8 pad24[0x3e - 0x24];
    u8 b3el : 6;
    u8 b3e6 : 1;
    u8 b3e7 : 1;
    u8 pad3f[0x44 - 0x3f];
    s16 s44;
    s16 s46;
    u8 pad48[0x60 - 0x48];
    u16 *p60;
    u8 pad64[0x6c - 0x64];
    s16 s6c;
    s16 s6e;
    u8 pad70[2];
    s16 s72;
    u8 pad74[0x7c - 0x74];
    struct Node *next;
} Node;

typedef struct {
    u32 pad0;
    u32 lo : 15;
    u32 fld : 5;
    u32 b20 : 1;
    u32 rest : 11;
    u8 pad8[0x110 - 8];
} Ent;

typedef struct {
    u8 pad0[0x14c];
    u32 f14c;
    u8 pad150[0xaf4 - 0x150];
    s32 faf4;
} Glob;

typedef struct {
    u8 pad0[0x400 + 0x55];
    s8 b455;
} Glob2;

typedef struct {
    u8 pad0[0x30];
    u32 flags;
} Inp;

typedef struct {
    u32 pad0 : 6;
    u32 b6 : 1;
    u32 rest : 25;
} Wd;

extern Glob *data_ov000_0205154c;
extern Glob2 *data_ov000_02051550;
extern Inp *data_ov000_02051548;
extern Ent data_ov003_020b0cf0[];

extern s32 CheckAreaMapMaskDot(s32 x, s32 y);
extern void DeleteOneObj(Node **pp);
extern void UpDownColor(void *dst, void *src, s32 a, s32 b);

void ComIcomMoveOnly(Node **pp, s32 lo, s32 hi) {
    s32 mv;
    u32 b;
    Node *n = *pp;
    if (n == 0) {
        return;
    }
    do {
        s32 x;
        s32 y;
        if (n->b24) {
            n->x = n->x - data_ov000_02051550->b455;
        }
        x     = n->x;
        y     = n->y;
        n->f1 = n->f0;
        mv    = 1;
        switch (n->state) {
            case 18: {
                s32 t = n->s72;
                if (x < t) {
                    x = x + data_ov000_0205154c->faf4 * 4;
                    if (x >= t) {
                        x = t;
                    }
                } else if (x > t) {
                    x = x - data_ov000_0205154c->faf4 * 4;
                    if (x < t) {
                        x = t;
                    }
                }
                if (x == t) {
                    n->state = 0;
                }
                n->x = x;
                break;
            }
            case 15:
                ((void (*)(struct Node *)) * (u32 *) &n->s6c)(n);
                break;
            case 12:
                if (CheckAreaMapMaskDot(x, y) == 1) {
                    if (n->f0 == 0) {
                        n->f0                           = 1;
                        data_ov003_020b0cf0[n->cnt].fld = 1;
                        data_ov003_020b0cf0[n->cnt].b20 = 0;
                    }
                } else {
                    if (n->f0 != 0) {
                        n->f0                           = 0;
                        data_ov003_020b0cf0[n->cnt].b20 = 1;
                    }
                }
                break;
            case 13:
                if (n->f0 == 0) {
                    n->f0                           = 1;
                    data_ov003_020b0cf0[n->cnt].fld = 0x1f;
                    data_ov003_020b0cf0[n->cnt].b20 = 0;
                }
                break;
            case 14:
                if (n->f0 != 0) {
                    n->f0                           = 0;
                    data_ov003_020b0cf0[n->cnt].b20 = 1;
                    data_ov003_020b0cf0[n->cnt].fld = 1;
                }
                break;
            case 11:
                if (((Wd *) *(u32 *) &n->s6c)->b6 == 0) {
                    mv = 0;
                }
                break;
            case 10: {
                s32 t = n->cnt - data_ov000_0205154c->faf4;
                if (t > 0) {
                    n->cnt = t;
                } else {
                    DeleteOneObj(pp);
                    goto next;
                }
                break;
            }
            case 17:
                if (n->b3e6) {
                    DeleteOneObj(pp);
                    goto next;
                }
                break;
            case 3:
                if ((data_ov000_0205154c->f14c & 1) == 0) {
                    mv = 0;
                }
            case 4:
                if (x < lo || x > hi) {
                    mv    = 0;
                    n->f1 = 0;
                }
                break;
            default:
                break;
        }
        b = n->b4;
        if ((b == 0 && (data_ov000_02051548->flags & 0x10)) || (b == 1 && (data_ov000_02051548->flags & 0x20000))) {
            if (n->f0 != 0 && mv != 0) {
                switch (n->state) {
                    case 0:
                    case 3:
                    case 4:
                    case 5:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                        break;
                    case 1:
                        n->cnt = n->cnt + 0x14;
                        break;
                    case 2:
                        n->cnt = n->cnt + 0x14;
                        break;
                    case 6:
                        if ((n->cnt & 0xf) == 0) {
                            if (n->cnt & 0x10) {
                                n->s44 = n->s6c;
                                n->s46 = n->s6e;
                            } else {
                                n->s44 = n->s6c * 3 / 2;
                                n->s46 = n->s6e * 3 / 2;
                            }
                        }
                        n->cnt = n->cnt + 1;
                        break;
                    case 7: {
                        UpDownColor(((u8 *) data_ov000_0205154c) + 0x368 + b * 0x4b0 + n->col[b] * 32,
                                    *(u8 **) (((u8 *) data_ov000_0205154c) + b * 0x4b0 + 0x160) + n->col[b] * 32, n->cnt, 0xf);
                        n->cnt = n->cnt + 1;
                        break;
                    }
                    case 8: {
                        UpDownColor(((u8 *) data_ov000_0205154c) + 0x368 + b * 0x4b0 + n->col[b] * 32,
                                    *(u8 **) (((u8 *) data_ov000_0205154c) + b * 0x4b0 + 0x160) + n->col[b] * 32, 0, 0xf);
                        n->state = 0;
                        break;
                    }
                    case 16:
                        n->cnt = n->cnt + 1;
                        if (n->p60[0] * 4 <= n->p60[1] && (n->cnt & 0x10)) {
                            n->col[n->b4] = n->s72;
                        } else {
                            n->col[n->b4] = *(u32 *) &n->s6c;
                        }
                        break;
                }
            }
        }
        pp = (Node **) &n->next;
    next:
        n = *pp;
    } while (n != 0);
}
