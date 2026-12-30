/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Node {
    s32 x;
    s32 y;
    s32 p8;
    u32 f0 : 1;
    u32 f1 : 1;
    u32 unk_2 : 2;
    u32 b4 : 1;
    u32 state : 5;
    u32 cnt : 10;
    u32 unk_20 : 2;
    u32 b22 : 2;
    u32 b24 : 1;
    u32 rest : 7;
    struct {
        u16 lo;
        u16 hi;
    } t10[2];
    u8 unk_18[0x20 - 0x18];
    u16 col[2];
    u8 unk_24[0x3c - 0x24];
    s8 s3c;
    s8 s3d;
    u8 b3el : 6;
    u8 b3e6 : 1;
    u8 b3e7 : 1;
    u8 unk_3f[0x44 - 0x3f];
    s16 s44;
    s16 s46;
    u8 unk_48[0x60 - 0x48];
    u16 *p60;
    u8 unk_64[0x6c - 0x64];
    s16 s6c;
    s16 s6e;
    u8 unk_70[2];
    s16 s72;
    void *p74;
    u8 unk_78[0x7c - 0x78];
    struct Node *next;
} Node;

typedef struct {
    u32 unk_0;
    u32 lo : 15;
    u32 fld : 5;
    u32 b20 : 1;
    u32 rest : 11;
    u8 unk_8[0x110 - 8];
} Ent;

typedef struct {
    u8 unk_0[0x14c];
    u32 f14c;
    u8 unk_150[0xaf4 - 0x150];
    s32 faf4;
} Glob;

typedef struct {
    u8 unk_0[0x400 + 0x75];
    s8 b455;
} Glob2;

typedef struct {
    u8 unk_0[0x30];
    u32 flags;
} Inp;

typedef struct {
    u32 unk_0 : 6;
    u32 b6 : 1;
    u32 rest : 25;
    u8 unk_4[0x74 - 4];
    s16 s74;
    s16 s76;
} Wd;

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 ha;
    u16 hc;
    u16 he;
    u32 w10;
} Oam;

extern s16 data_ov003_020a2f8c[];
extern s16 data_ov003_020a278c[];
extern Oam *OS_AllocFromHeap(s32, s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void setPutObjData(Oam *, u16, u16);
extern void Aob2DataAnimation(void *, void *);
extern void PutShapeForAob2data(void *, s16, s16, s16, void *, s32, s32, u16);

extern Glob *data_ov000_0204d46c;
extern Glob2 *data_ov000_0204d470;
extern Inp *data_ov000_0204d468;
extern Ent data_ov003_020acb90[];

extern s32 CheckAreaMapMaskDot(s32 x, s32 y);
extern void DeleteOneObj(Node **pp);
extern void UpDownColor(void *dst, void *src, s32 a, s32 b);

void ComIcomPut(Node **pp, s32 lo, s32 hi, s32 yoff) {
    Oam *oam;
    s32 x;
    s32 y;
    s32 t;
    Node *n;
    s32 mv;
    u32 b;
    s32 ny;
    oam = OS_AllocFromHeap(0, -1, 0x14);
    n   = *pp;
    if (n == 0) {
        goto end;
    }
    do {
        if (n->b24) {
            n->x = n->x - data_ov000_0204d470->b455;
        }
        x     = n->x;
        y     = n->y;
        n->f1 = n->f0;
        mv    = 1;
        switch (n->state) {
            case 18: {
                t = n->s72;
                if (x < t) {
                    x = x + data_ov000_0204d46c->faf4 * 4;
                    if (x >= t) {
                        x = t;
                    }
                } else if (x > t) {
                    x = x - data_ov000_0204d46c->faf4 * 4;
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
                        data_ov003_020acb90[n->cnt].fld = 1;
                        data_ov003_020acb90[n->cnt].b20 = 0;
                    }
                } else {
                    if (n->f0 != 0) {
                        n->f0                           = 0;
                        data_ov003_020acb90[n->cnt].b20 = 1;
                    }
                }
                break;
            case 13:
                if (n->f0 == 0) {
                    n->f0                           = 1;
                    data_ov003_020acb90[n->cnt].fld = 0x1f;
                    data_ov003_020acb90[n->cnt].b20 = 0;
                }
                break;
            case 14:
                if (n->f0 != 0) {
                    n->f0                           = 0;
                    data_ov003_020acb90[n->cnt].b20 = 1;
                    data_ov003_020acb90[n->cnt].fld = 1;
                }
                break;
            case 11:
                x = ((Wd *) *(u32 *) &n->s6c)->s74;
                y = ((Wd *) *(u32 *) &n->s6c)->s76;
                if (((Wd *) *(u32 *) &n->s6c)->b6 == 0) {
                    mv = 0;
                }
                break;
            case 10: {
                t = n->cnt - data_ov000_0204d46c->faf4;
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
                if ((data_ov000_0204d46c->f14c & 1) == 0) {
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
        if ((b == 0 && (data_ov000_0204d468->flags & 0x10)) || (b == 1 && (data_ov000_0204d468->flags & 0x20000))) {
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
                    case 1: {
                        t = data_ov003_020a2f8c[n->cnt];
                        x += t * 20 / 1024;
                        t = data_ov003_020a278c[n->cnt];
                        y += t * 10 / 1024;
                        n->cnt = n->cnt + 0x14;
                        break;
                    }
                    case 2: {
                        y += data_ov003_020a278c[n->cnt] * 10 / 1024;
                        n->cnt = n->cnt + 0x14;
                        break;
                    }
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
                        UpDownColor(((u8 *) data_ov000_0204d46c) + 0x368 + b * 0x4b0 + n->col[b] * 32,
                                    *(u8 **) (((u8 *) data_ov000_0204d46c) + b * 0x4b0 + 0x160) + n->col[b] * 32, n->cnt, 0xf);
                        n->cnt = n->cnt + 1;
                        break;
                    }
                    case 8: {
                        UpDownColor(((u8 *) data_ov000_0204d46c) + 0x368 + b * 0x4b0 + n->col[b] * 32,
                                    *(u8 **) (((u8 *) data_ov000_0204d46c) + b * 0x4b0 + 0x160) + n->col[b] * 32, 0, 0xf);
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
                if (n->b22 == 0) {
                    ny      = -(y + yoff);
                    oam->h0 = ny;
                    oam->h8 = (y & 0xff) | (n->s3c << 14);
                    oam->ha = (x & 0x1ff) | (n->s3d << 14);
                    oam->hc = n->t10[n->b4].lo | (n->col[n->b4] << 12) | (n->unk_2 << 10);
                    setPutObjData(oam, n->unk_2, n->b4);
                } else {
                    Aob2DataAnimation(n->p74, n->t10);
                    ny = -(y + yoff);
                    PutShapeForAob2data(n->t10, x, y, ny, n->p74, 0, 0, n->b4);
                }
                if ((u32) (n->state - 3) <= 2 && n->s72 != 0) {
                    oam->h0 = ny;
                    oam->h8 = y & 0xff;
                    oam->ha = x & 0x1ff;
                    oam->hc = (n->s72 + *(u16 *) ((u8 *) data_ov000_0204d46c + n->b4 * 0x4b0 + 0x568)) |
                              (*(u16 *) ((u8 *) data_ov000_0204d46c + n->b4 * 0x4b0 + 0x56a) << 12) | (n->unk_2 << 10);
                    setPutObjData(oam, n->unk_2, n->b4);
                }
            }
        }
        pp = (Node **) &n->next;
    next:
        n = *pp;
    } while (n != 0);
end:
    if (oam != 0) {
        OS_FreeToHeap(0, -1, oam);
    }
}
