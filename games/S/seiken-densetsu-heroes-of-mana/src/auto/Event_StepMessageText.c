/* compiler: 2.0/sp1p5 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed char s8;

typedef struct {
    u32 b0 : 1;
    u32 sel : 1;
    u32 b2 : 1;
    u32 idx : 1;
    u32 b4 : 1;
    u32 val : 12;
    u32 b17 : 1;
    u32 rest : 14;
} SubFlags;

typedef struct {
    u8 unk_0[0x10];
    u8 obj[0x40];
    SubFlags fl;
    s32 x54;
    s32 x58;
    s32 x5c;
    s32 x60;
    s32 x64;
    s16 x68;
    s16 x6a;
} Sub;

typedef struct {
    u32 active : 1;
    u32 b1 : 8;
    u32 b9 : 1;
    u32 state : 3;
    u32 rest : 19;
} HBits;

typedef struct {
    void *vram;
    u16 *map;
    union {
        u32 flags;
        HBits hb;
    };
    s32 x0c;
    s32 x10;
    s32 x14;
    s32 x18;
    Sub sub[2];
    u8 unk_f4[4];
    u8 *xf8;
    void *xfc;
    void *x100;
    u8 *x104;
    u8 *x108;
    u16 x10c;
    u16 x10e;
    u16 x110;
    u16 x112;
    u16 x114;
    u16 x116;
} Blk;

extern Blk data_ov119_020ecc48[2];

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    s32 cnt;
    s32 tot;
} Fade;

extern Fade data_ov119_020eca70;
extern void *data_ov119_020ec73c[];
extern s32 data_ov119_020ece78[];
extern u16 data_ov000_0204c988[];

void Event_ApplyMessageTransition(s32);
void G2x_SetBlendAlpha_(u32, s32, s32, s32, s32);
void Event_FreePortrait(void *);
void MIi_CpuClearFast(u32, void *, u32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
s32 Event_WaitPageInput(s32);
s32 Event_DrawMessageFrame(s32);
s32 Event_ScrollTextUp(s32);
void VBlankIntrWaitInGame(void);
void Event_LoadPortrait(void *, void *);
void Event_DrawMainSprites(void);
s16 Event_DrawSpeakerName(s32, s32, void *, s32, s32, void *);
s32 setOneMojiChr(u16, u16, void *, u16);
void Ring_SoundEffect(s32);

void Event_StepMessageText(s32 idx) {
    s32 sz;
    u8 *buf;
    u16 *dst;
    s8 end;
    int i;
    Blk *b2;
    u32 c;
    u8 *p;
    s32 tile;
    u32 lo;
    s32 off;
    u16 cnt;
    s32 n;
    u32 hi;
    s8 drew;
    Blk *h;
    u32 col;

    off  = idx * 0x118;
    end  = 0;
    h    = &data_ov119_020ecc48[idx];
    drew = 0;
    if (h->hb.active == 0) {
        return;
    }
    p = data_ov119_020ecc48[idx].x104;
    n = 0;
    if (p >= data_ov119_020ecc48[idx].x108 || *p == 0xFF) {
        end = 1;
    }
    if (end) {
        if (h->hb.state == 0) {
            h->flags = (h->flags & ~0x1C00) | 0x400;
        } else {
            switch (h->hb.state) {
                case 1:
                    if (data_ov119_020eca70.b0) {
                        Blk *b;
                        Event_ApplyMessageTransition(idx);
                        b        = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
                        b->flags = (((b->flags & ~0x1C00) | 0x800) & ~0x200);
                        if (idx == 0) {
                            G2x_SetBlendAlpha_(0x04000050, 0, 0x1F, 0x10, 0);
                        } else {
                            G2x_SetBlendAlpha_(0x04001050, 0, 0x1F, 0x10, 0);
                        }
                    } else {
                        h->flags = (h->flags & ~0x1C00) | 0xC00;
                    }
                    data_ov119_020eca70.b0 = 0;
                    break;
                case 2: {
                    s32 t = data_ov119_020eca70.cnt * 16 / data_ov119_020eca70.tot;
                    if (idx == 0) {
                        *(volatile u16 *) 0x04000052 = (16 - t) | (t << 8);
                    } else {
                        *(volatile u16 *) 0x04001052 = (16 - t) | (t << 8);
                    }
                    if (++data_ov119_020eca70.cnt >= data_ov119_020eca70.tot) {
                        h->flags = (h->flags & ~0x1C00) | 0xC00;
                    }
                    h->flags |= 0x2000;
                    break;
                }
                case 3: {
                    Blk *b;
                    if (h->hb.b9 == 0) {
                        b = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
                        Event_FreePortrait((u8 *) b + 0x1C);
                        Event_FreePortrait((u8 *) b + 0x88);
                    }
                    b = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
                    b->flags |= 0x2000;
                    b->flags = (b->flags & ~0x1C00) | 0x1000;
                    break;
                }
                case 4:
                    MIi_CpuClearFast(0, data_ov119_020ecc48[idx].map, 0x800);
                    OS_FreeToHeap(0, -1, data_ov119_020ecc48[idx].x100);
                    OS_FreeToHeap(0, -1, data_ov119_020ecc48[idx].xfc);
                    h->flags &= ~1;
                    if (idx == 0) {
                        *(volatile u16 *) 0x04000050 = 0;
                    } else {
                        *(volatile u16 *) 0x04001050 = 0;
                    }
                    break;
            }
        }
    } else if (*p >= 0xE0) {
        switch (*p - 0xE0) {
            case 0:
                data_ov119_020ecc48[idx].x10e = data_ov119_020ecc48[idx].x10c;
                p++;
                MIi_CpuClear16(0, data_ov119_020ecc48[idx].xfc, 0x900);
                data_ov119_020ecc48[idx].xf8  = data_ov119_020ecc48[idx].xfc;
                data_ov119_020ecc48[idx].x110 = 0;
                if (data_ov119_020ecc48[idx].x112 >= 4 && ((h->flags << 25) >> 31) == 0) {
                    h->flags |= 0x20;
                    data_ov119_020ecc48[idx].x116 = 2;
                } else {
                    data_ov119_020ecc48[idx].x112 += 2;
                }
                break;
            case 1:
            case 3:
            case 4:
                p++;
                break;
            case 2:
                if (Event_WaitPageInput(idx) != 0) {
                    p++;
                }
                break;
            case 5:
                p++;
                break;
            case 8:
                p += 2;
                break;
            case 13: {
                Blk *b;
                if (p[1] == data_ov119_020ecc48[idx].sub[(h->flags << 24) >> 31].x6a) {
                    p += 2;
                } else {
                    b                                                        = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
                    data_ov119_020ecc48[idx].sub[(h->flags << 24) >> 31].x5c = -0x80;
                    data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x60 = 1;
                    data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x54 = 0x30;
                    data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x58 = 0x60;
                    data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x64 = 1;
                    b->sub[(b->flags << 24) >> 31].fl.idx                    = idx;
                    b->sub[(b->flags << 24) >> 31].fl.b2                     = 1;
                    b->sub[(b->flags << 24) >> 31].fl.b17                    = 0;
                    b->sub[(b->flags << 24) >> 31].fl.sel                    = (b->flags << 24) >> 31;
                    VBlankIntrWaitInGame();
                    Event_LoadPortrait(data_ov119_020ec73c[p[1]], &b->sub[(b->flags << 24) >> 31]);
                    data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x6a = p[1];
                    Event_DrawMainSprites();
                    p += 2;
                }
                break;
            }
            case 14: {
                u32 sel;
                s32 v;
                Blk *b;
                if (idx == 0) {
                    sel                    = (h->flags << 24) >> 31;
                    data_ov119_020ece78[2] = (sel << 5) + 0x440;
                    v                      = 0;
                } else {
                    sel                    = (h->flags << 24) >> 31;
                    data_ov119_020ece78[3] = (sel << 5) + 0x440;
                    v                      = 1;
                }
                b                 = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
                b->sub[sel].fl.b4 = 1;
                data_ov119_020ecc48[idx].sub[(b->flags << 24) >> 31].x68 =
                    Event_DrawSpeakerName(0, 0, data_ov119_020ec73c[p[1]], 0, v, b->sub[(b->flags << 24) >> 31].obj);
                b->sub[(b->flags << 24) >> 31].fl.val = data_ov000_0204c988[p[1]];
                p += 2;
                break;
            }
            case 11:
                p++;
                h->flags |= 0x80;
                break;
            case 12:
                p++;
                h->flags |= 0x40;
                break;
            case 18:
                p++;
                h->flags |= 0x200;
                break;
            default:
                p++;
                break;
        }
    } else {
        s32 t;
        if (Event_DrawMessageFrame(idx) == 0) {
            h->flags |= 0x2000;
            return;
        }
        if (Event_ScrollTextUp(idx) == 0) {
            h->flags |= 0x2000;
            return;
        }
        t = (u16) setOneMojiChr((u16) ((p[0] << 8) | p[1]), data_ov119_020ecc48[idx].x114, data_ov119_020ecc48[idx].xf8,
                                data_ov119_020ecc48[idx].x10e);
        p += 2;
        t                             = data_ov119_020ecc48[idx].x10e + t;
        data_ov119_020ecc48[idx].x10e = t & 7;
        n += t >> 3;
        drew = 1;
    }
    data_ov119_020ecc48[idx].x104 = p;
    if (drew == 0) {
        return;
    }
    if (((h->flags << 25) >> 31) == 0) {
        col = 0x88;
    } else {
        data_ov119_020ecc48[idx].x18 = 0xE000;
        col                          = 0;
    }
    if (data_ov119_020ecc48[idx].x10e & 7) {
        cnt = n + 1;
    } else {
        cnt = n;
    }
    sz  = cnt << 6;
    buf = data_ov119_020ecc48[idx].xf8;
    for (i = 0; i < sz; i++) {
        c      = buf[i];
        hi     = c & 0xF0;
        hi     = hi == 0 ? col << 4 : hi;
        lo     = c & 0xF;
        lo     = lo == 0 ? col : lo;
        buf[i] = lo | hi;
    }
    MIi_CpuCopy16(data_ov119_020ecc48[idx].xf8, (u8 *) h->vram + (data_ov119_020ecc48[idx].x14 << 5), sz);
    dst  = &data_ov119_020ecc48[idx].map[data_ov119_020ecc48[idx].x0c + data_ov119_020ecc48[idx].x10 * 32 +
                                        data_ov119_020ecc48[idx].x110 + data_ov119_020ecc48[idx].x112 * 32];
    tile = data_ov119_020ecc48[idx].x14 + data_ov119_020ecc48[idx].x18;
    for (i = 0; i < cnt; i++) {
        dst[0]    = tile;
        dst[0x20] = tile + 1;
        tile += 2;
        dst++;
    }
    b2 = (Blk *) ((u8 *) data_ov119_020ecc48 + off);
    if (b2->sub[(b2->flags << 24) >> 31].fl.val != 0x3FF) {
        Ring_SoundEffect(b2->sub[(b2->flags << 24) >> 31].fl.val);
    }
    data_ov119_020ecc48[idx].x14 += sz / 32;
    data_ov119_020ecc48[idx].xf8 += n * 64;
    data_ov119_020ecc48[idx].x110 += n;
}
