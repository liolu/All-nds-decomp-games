/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

typedef struct {
    u32 mode : 2;
    u32 rest : 30;
    u16 vram[7];
    u16 n;
    Rect r;
} Sub1c;

typedef struct {
    u8 unk_0[8];
    u32 bits[14];
    u32 w40;
    u32 c012 : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 p6 : 3;
    u32 wait : 8;
    u32 p17 : 15;
    u8 unk_48[4];
    u32 b012 : 3;
    u32 pal : 4;
    u32 p7 : 4;
    u32 b11 : 1;
    u32 p12 : 1;
    u32 face : 10;
    u32 p23 : 9;
    u8 unk_50[4];
    Sub1c s54[2];
    u8 unk_8c[0xb4 - 0x8c];
    u16 hb4;
    u16 unk_b6;
    u8 *pb8;
    u8 unk_bc[8];
    u16 *map;
    u8 *chr;
    u8 unk_cc[4];
} Win;

typedef struct {
    void *ctx;
    u8 *buf;
    u8 *cur;
    u8 *end;
} Slot;

typedef struct {
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f2 : 1;
    u16 f3 : 1;
    u16 f4 : 1;
    u16 rest : 11;
} Flags338;

typedef struct {
    Win win[2];
    u8 unk_1a0[0x338 - 0x1a0];
    Flags338 h338;
    u16 unk_33a;
    u16 h33c;
    u16 h33e;
    u16 h340;
    u16 h342;
    u16 h344;
    u16 h346;
    u8 *w348;
    Slot slot[16];
    u8 unk_44c[0x458 - 0x44c];
    u8 b458;
} MesG;

typedef struct {
    u8 unk_0[0x28];
    s16 x28;
    s16 y2a;
    u8 unk_2c[0x146 - 0x2c];
    u16 h146;
    u16 h148;
    u8 unk_14a[0xaf4 - 0x14a];
    s32 waf4;
} G54c;

typedef struct {
    u8 unk_0[0x20];
    u32 p0 : 13;
    u32 b13 : 1;
    u32 p14 : 18;
    u8 unk_24[0x78c - 0x24];
    s32 o78c;
} G548;

typedef struct {
    u8 unk_0[0x2a];
    u16 h2a;
    s16 h2c;
    s16 h2e;
    u8 unk_30[6];
    u16 a36[3];
} ComObj;

typedef struct {
    u8 unk_0[8];
    ComObj *p8;
} G6430;

extern MesG *data_ov000_02051550;
extern G54c *data_ov000_0205154c;
extern G548 *data_ov000_02051548;
extern G6430 data_ov003_020b6430;

s32 GetTouchPanelStatus(void);
u16 getComIconRect(s32 a, s16 x, s16 y, int lo, int hi);
void deleteComObjByComno(s32 *a, s32 no);
void PutMessageEnd(s32 win);
void EndMessageScreenForDS(s32 win);
void Ring_SoundEffect(s32 no);
void DeleteMessageNextIcon(void);
void OS_FreeToHeap(int a, s32 b, void *p);
void PutMessageNextIcon(s32 win);
u8 *MessageCodeControl(u8 *p, u8 *end, void *ctx, s32 *flag, s32 *lines, s32 win);
s32 SetNormalMessageFrame(s32 win, s32 b11);
s32 setOneMojiChr(u16 c, u16 a, u8 *buf, u16 x);
u16 SearchCanUseBtlBgVramNo(u16 n, u16 win);
void MIi_CpuCopy16(void *src, void *dst, s32 size);

static inline s32 GetMesHalf(u32 win) {
    s32 h;
    if (data_ov000_02051550->h338.f4) {
        h = data_ov000_02051550->win[win].s54[data_ov000_02051550->win[win].b11].r.h / 2;
    } else {
        h = (data_ov000_02051550->win[win].s54[data_ov000_02051550->win[win].b11].r.h - 1) / 2;
    }
    return h;
}

void SyncPutMessageOneCharONE(s32 win) {
    u16 k2;
    int flag;
    u8 *buf;
    int size;
    s32 x;
    s32 r;
    void *ctx;
    u16 fill;
    u16 *map;
    Win *w;
    u16 v;
    int j;
    u32 c;
    int i;
    u16 *dst;
    u16 k;
    u8 *p;
    u16 wd;
    s32 tile;
    u32 pal;
    int done;
    s32 h;
    u8 *end;
    Rect *rc;
    s32 y;
    int lo;
    u16 n;
    s32 col;
    u32 hi;
    u32 b11;

    done = 0;
    flag = 0;
    w    = &data_ov000_02051550->win[win];
    b11  = w->b11;
    if (w->b3) {
        p   = data_ov000_02051550->slot[data_ov000_02051550->h342].cur;
        end = data_ov000_02051550->slot[data_ov000_02051550->h342].end;
        ctx = data_ov000_02051550->slot[data_ov000_02051550->h342].ctx;
        if (w->b5) {
            if (GetTouchPanelStatus() == 3) {
                r = getComIconRect(data_ov000_02051548->o78c, data_ov000_0205154c->x28, data_ov000_0205154c->y2a, 0xffab,
                                   0xffaf);
                if (r != 0xffff) {
                    data_ov000_02051550->win[(u32) win].b5   = 0;
                    data_ov000_02051550->win[(u32) win].wait = 0x3c;
                    data_ov000_02051550->b458                = r - 0xffab;
                    if (data_ov003_020b6430.p8->h2a == 0x21) {
                        s32 rno;
                        for (rno = 0xffab; rno <= 0xffaf; rno++) {
                            if (rno != r) {
                                deleteComObjByComno(&data_ov000_02051548->o78c, rno);
                            }
                        }
                        data_ov003_020b6430.p8->h2e      = 0;
                        data_ov003_020b6430.p8->h2a      = 0x20;
                        data_ov003_020b6430.p8->a36[win] = 0x8000;
                    } else {
                        s32 rno;
                        for (rno = 0xffab; rno <= 0xffaf; rno++) {
                            if (rno == r) {
                                data_ov003_020b6430.p8->h2e = 0;
                                data_ov003_020b6430.p8->h2a += 2;
                                data_ov003_020b6430.p8->a36[win] = 0x8000;
                                break;
                            }
                        }
                    }
                }
            }
        } else if (w->wait != 0) {
            w->wait -= data_ov000_0205154c->waf4;
            if (data_ov000_02051550->win[win].wait == 0 && (p >= end || *p == 0xff)) {
                PutMessageEnd(win);
                EndMessageScreenForDS(win);
            }
        } else if (w->b4) {
            if (data_ov000_02051548 != NULL && data_ov000_02051548->b13) {
                return;
            }
            if ((data_ov000_0205154c->h146 & 1) || GetTouchPanelStatus() == 3 || (data_ov000_0205154c->h148 & 2)) {
                if ((data_ov000_0205154c->h146 & 1) || (data_ov000_0205154c->h148 & 2)) {
                    Ring_SoundEffect(0x65);
                }
                data_ov000_02051550->win[win].b4         = 0;
                data_ov000_02051550->win[(u32) win].b012 = GetMesHalf(win);
                DeleteMessageNextIcon();
                if (p >= end || *p == 0xff) {
                    if (data_ov000_02051550->slot[data_ov000_02051550->h342].buf != NULL) {
                        OS_FreeToHeap(0, -1, data_ov000_02051550->slot[data_ov000_02051550->h342].buf);
                        data_ov000_02051550->slot[data_ov000_02051550->h342].buf = NULL;
                    }
                    PutMessageEnd(win);
                    EndMessageScreenForDS(win);
                }
            }
        } else if (w->c012 != 0) {
            rc  = &w->s54[(s32) b11].r;
            pal = w->p7;
            switch (w->s54[b11].mode) {
                case 0:
                    fill = 0;
                    break;
                case 1:
                    fill = (u16) w->w40 + 7 + (pal << 12);
                    break;
            }
            map = data_ov000_02051550->win[win].map;
            for (i = rc->y + 1; i < rc->y + rc->h - 1; i++) {
                for (j = rc->x + 1; j < rc->x + rc->w; j++) {
                    map[i * 32 + j] = map[(i + 1) * 32 + j];
                }
            }
            for (j = rc->x + 1; j < rc->x + rc->w; j++) {
                *(map + j + (rc->y + rc->h - 1) * 32) = fill;
            }
            data_ov000_02051550->win[win].c012--;
            if (data_ov000_02051550->win[win].c012 == 0) {
                v = data_ov000_02051550->win[(u32) win].s54[(s32) b11].vram[0];
                data_ov000_02051550->win[(u32) win].hb4--;
                for (i = 0; i < GetMesHalf(win); i++) {
                    data_ov000_02051550->win[(u32) win].s54[(s32) b11].vram[i] =
                        data_ov000_02051550->win[(u32) win].s54[(s32) b11].vram[i + 1];
                }
                for (k = 0; k < data_ov000_02051550->win[win].s54[(s32) b11].n; k++) {
                    data_ov000_02051550->win[win].bits[(v + k) >> 5] &= ~(1 << ((v + k) & 0x1f));
                }
            }
        } else {
            h = 0;
            while (p >= end || *p == 0xff) {
                if (data_ov000_02051550->slot[data_ov000_02051550->h342].buf != NULL) {
                    OS_FreeToHeap(0, -1, data_ov000_02051550->slot[data_ov000_02051550->h342].buf);
                    data_ov000_02051550->slot[data_ov000_02051550->h342].buf = NULL;
                }
                data_ov000_02051550->h338.f1 = 0;
                if (data_ov000_02051550->h342 == 0) {
                    done = 1;
                    break;
                }
                data_ov000_02051550->h342--;
                p   = data_ov000_02051550->slot[data_ov000_02051550->h342].cur;
                end = data_ov000_02051550->slot[data_ov000_02051550->h342].end;
                ctx = data_ov000_02051550->slot[data_ov000_02051550->h342].ctx;
            }
            if (done) {
                data_ov000_02051550->win[win].b4 = 1;
                PutMessageNextIcon(win);
            } else if (*p >= 0xe0) {
                p = MessageCodeControl(p, end, ctx, &flag, &h, win);
                if (p == NULL) {
                    return;
                }
            } else {
                if (SetNormalMessageFrame(win, b11) == 0) {
                    return;
                }
                wd = setOneMojiChr((p[0] << 8) | p[1], data_ov000_02051550->h33c, data_ov000_02051550->w348,
                                   data_ov000_02051550->h340);
                p += 2;
                h += (data_ov000_02051550->h340 + wd) >> 3;
                data_ov000_02051550->h340 = (data_ov000_02051550->h340 + wd) & 7;
                flag                      = 1;
            }
            data_ov000_02051550->slot[data_ov000_02051550->h342].cur = p;
            if (flag) {
                switch (data_ov000_02051550->win[win].s54[(s32) b11].mode) {
                    case 0:
                        col = 0;
                        break;
                    case 1:
                        col = 9;
                        break;
                }
                if (data_ov000_02051550->h340 & 7) {
                    n = h + 1;
                } else {
                    n = h;
                }
                size = n << 6;
                buf  = data_ov000_02051550->w348;
                for (x = 0; x < size; x++) {
                    c      = buf[x];
                    hi     = (c & 0xf0) ? (c & 0xf0) : (col << 4);
                    lo     = (c & 0xf) ? (c & 0xf) : col;
                    buf[x] = lo | hi;
                }
                if (data_ov000_02051550->win[win].s54[(s32) b11].n >= (data_ov000_02051550->h344 + n) * 2) {
                    if (data_ov000_02051550->win[(u32) win].s54[(s32) b11].vram[data_ov000_02051550->win[(u32) win].hb4] ==
                        0) {
                        data_ov000_02051550->win[(u32) win].s54[b11].vram[data_ov000_02051550->win[(u32) win].hb4] =
                            SearchCanUseBtlBgVramNo(data_ov000_02051550->win[win].s54[(s32) b11].n, win);
                        k2 = 0;
                        if (k2 < data_ov000_02051550->win[(u32) win].s54[b11].n) {
                            do {
                                data_ov000_02051550->win[win].bits[(k2 + data_ov000_02051550->win[win]
                                                                             .s54[(s32) b11]
                                                                             .vram[data_ov000_02051550->win[win].hb4]) >>
                                                                   5] |=
                                    1 << ((k2 + data_ov000_02051550->win[win]
                                                    .s54[(s32) b11]
                                                    .vram[data_ov000_02051550->win[win].hb4]) &
                                          0x1f);
                            } while (++k2 < data_ov000_02051550->win[win].s54[(s32) b11].n);
                        }
                    }
                    MIi_CpuCopy16(data_ov000_02051550->w348,
                                  data_ov000_02051550->win[(u32) win].chr +
                                      ((data_ov000_02051550->win[(u32) win]
                                            .s54[(s32) b11]
                                            .vram[data_ov000_02051550->win[(u32) win].hb4] +
                                        data_ov000_02051550->h344 * 2)
                                       << 5),
                                  size);
                    if (data_ov000_02051550->h338.f4) {
                        x   = data_ov000_02051550->h344 + data_ov000_02051550->win[(u32) win].s54[b11].r.x;
                        y   = data_ov000_02051550->win[(u32) win].s54[b11].r.y;
                        dst = data_ov000_02051550->win[(u32) win].map + x +
                              ((y + data_ov000_02051550->win[(u32) win].hb4 * 2) << 5);
                    } else {
                        y   = data_ov000_02051550->win[(u32) win].s54[b11].r.y + 1;
                        x   = data_ov000_02051550->h344 + data_ov000_02051550->win[(u32) win].s54[b11].r.x + 1;
                        dst = data_ov000_02051550->win[(u32) win].map + x +
                              ((y + data_ov000_02051550->win[(u32) win].hb4 * 2) << 5);
                    }
                    tile = (data_ov000_02051550->win[(u32) win].s54[(s32) b11].vram[data_ov000_02051550->win[(u32) win].hb4] +
                            data_ov000_02051550->h344 * 2) |
                           (data_ov000_02051550->win[(u32) win].p7 << 12);
                    for (i = 0; i < n; i++) {
                        dst[0]  = tile;
                        dst[32] = tile + 1;
                        tile += 2;
                        dst++;
                    }
                    if (data_ov000_02051550->win[win].face != 0x3ff) {
                        Ring_SoundEffect(data_ov000_02051550->win[win].face);
                    }
                }
                data_ov000_02051550->w348 += h << 6;
                data_ov000_02051550->h344 += h;
                if (data_ov000_02051550->h344 >= 0x20) {
                    data_ov000_02051550->w348 = data_ov000_02051550->win[win].pb8;
                }
            }
            if (data_ov000_02051550->win[win].hb4 >= GetMesHalf(win)) {
                if (data_ov000_02051550->win[(u32) win].b012 != 0) {
                    data_ov000_02051550->win[(u32) win].b012--;
                }
                if (data_ov000_02051550->win[win].b012 == 0) {
                    if (data_ov000_02051550->slot[data_ov000_02051550->h342].cur <
                        data_ov000_02051550->slot[data_ov000_02051550->h342].end) {
                        if (*data_ov000_02051550->slot[data_ov000_02051550->h342].cur == 0xe2) {
                            data_ov000_02051550->slot[data_ov000_02051550->h342].cur++;
                        } else if (*data_ov000_02051550->slot[data_ov000_02051550->h342].cur == 0xf2) {
                            data_ov000_02051550->slot[data_ov000_02051550->h342].cur++;
                            data_ov000_02051550->h338.f2 = 1;
                        }
                    }
                    data_ov000_02051550->win[win].b4 = 1;
                    PutMessageNextIcon(win);
                }
                if (*data_ov000_02051550->slot[data_ov000_02051550->h342].cur < 0xe0) {
                    data_ov000_02051550->win[win].c012 = 2;
                }
            }
        }
    }
}
