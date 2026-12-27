/* compiler: 2.0/base -O4,p */
#include "m2c.h"

struct Cell {
    u32 type : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    union {
        u32 dummy : 24;
    };
};
struct CellA {
    u32 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, kind : 5, val : 7, days : 3, stage : 3;
};
struct CellB {
    u32 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, kind : 3, pad : 7, timer : 6, stage : 3, x2 : 2;
};
struct CellF {
    u8 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
union C {
    s32 w;
    CellF f;
    CellA a;
    CellB b;
};

struct Crop {
    u8 f0, f1, st[8], season, fb;
};
struct Plant {
    u8 f0, f1, st[4], f6, f7, f8, f9;
};
struct Rec {
    u8 x0, y0, x1, y1;
    C *cells;
};

class Clock {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 Get();
};

extern "C" {
extern void *data_02192db8[];
extern const u8 data_0215be30[];
extern u8 data_021a5444[];
extern const u8 data_0215be48[];
#define data_0215be5a ((const Crop *) (data_0215be48 + 0x12))
#define data_0215bf56 ((const Plant *) (data_0215be48 + 0x10e))
s32 func_020b0220(s32);
void func_020bc9f8(s32, u16 *, Rec *);
void func_020bcc2c(u32);
void func_020bd73c(C *, s32, s32, s32);
void func_020bd7b0(s32, s32, s32);
s32 func_020bd9e8(C *, s32, s32, s32);
void func_020bdd78(void);
C *func_020bf214(s32, s32, s32);
void func_020bf9b0(u8);
s32 func_020bfc80(u8, s32, C *);
s32 func_020c5d38(u32);
u16 *func_020c8b28(u32);
void func_020c8b40(void *);
void func_02141708(u32, void *, u32);
}

static inline u32 GetTime() {
    void *x = data_02192db8;
    return ((Clock *) &x)->Get();
}
static inline u8 IsSet(s32 v) {
    return v ? 1 : 0;
}

extern "C" void func_020bc1cc(void) {
    u32 now;
    s32 weather;
    u16 *buf;
    C *c;
    u16 *out;
    s32 x;
    const Plant *q;
    s32 i;
    s32 y;
    u32 season;
    u32 t = GetTime();
    now   = (t / 1080000) & 3;

    weather = func_020c5d38(t);
    if (GetTime() / 36000 % 30 == 0) {
        func_020bcc2c(now);
    }
    u8 v = data_0215be30[now];
    if (weather == 1) {
        v += 1;
    } else if ((u32) (weather - 3) <= 1) {
        v += 2;
    }
    func_020bf9b0(v);
    buf = func_020c8b28(0x1A0);
    for (i = 0; i < 10; i++) {
        if (i < 6) {
            u32 t2  = GetTime();
            season  = (t2 / 1080000) & 3;
            weather = func_020c5d38(t2);
        } else if (i == 6) {
            u32 t3  = GetTime();
            weather = 0;
            season  = (t3 / 1080000) & 3;
        } else {
            s32 r = func_020b0220(i - 6);
            if (r == -1) {
                season = 3;
            } else {
                weather = 0;
                season  = r - 386;
            }
        }
        Rec *e   = (Rec *) (data_021a5444 + ((u16 *) data_021a5444)[i]);
        Rec *end = (Rec *) (data_021a5444 + ((u16 *) data_021a5444)[i + 1]);
        for (; e < end; e++) {
            func_02141708(0, buf, 0x1A0);
            out = buf;
            c   = e->cells;
            for (y = e->y0; y < e->y1; y++) {
                for (x = e->x0; x < e->x1; x++, c++, out++) {
                    if (c->w == -1) {
                        continue;
                    }
                    if (season != 3) {
                        switch (c->f.type) {
                            case 1:
                                if (c->f.b6) {
                                    c->w &= 0x48;
                                } else {
                                    const Crop *p = &data_0215be5a[c->a.kind];
                                    if (p->season != season && p->season != 4) {
                                        c->w &= 0x48;
                                    } else if (!c->f.b5) {
                                        if (c->a.kind == 0x14) {
                                            c->a.days--;
                                            if (c->a.days != 0) {
                                                break;
                                            }
                                            c->a.stage += c->a.stage == 0 ? 2 : 1;
                                        } else {
                                            if (!c->f.b4) {
                                                break;
                                            }
                                            c->a.days--;
                                            if (c->a.days != 0) {
                                                break;
                                            }
                                            c->a.stage++;
                                        }
                                        u8 s = p->st[c->a.stage];
                                        if (s == 0xFF) {
                                            c->f.b5 = 1;
                                            if (c->a.kind != 0x14) {
                                                *out = (c->a.kind << 8) + c->a.val + 1;
                                            }
                                        } else {
                                            c->a.days = func_020bfc80(s, i, c);
                                        }
                                    }
                                }
                                break;
                            case 2: {
                                q = &data_0215bf56[c->b.kind];
                                if (c->b.x2 != 0) {
                                    break;
                                }
                                if (c->b.stage == 1 && !func_020bd9e8(c, i, x, y)) {
                                    break;
                                }
                                if (q->f9 == 2 && c->b.stage >= 5) {
                                    C *n = func_020bf214(i, x + 1, y);
                                    if (!n->f.b5) {
                                        n->b.timer--;
                                        if (n->b.timer == 0) {
                                            n->b.stage                           = 6;
                                            n->f.b5                              = 1;
                                            func_020bf214(i, x + 1, y + 1)->f.b5 = 1;
                                        }
                                    }
                                }
                                if (!c->f.b5) {
                                    c->b.timer--;
                                    if (c->b.timer == 0) {
                                        switch (c->b.stage) {
                                            case 0:
                                                c->b.stage++;
                                                c->b.timer = func_020bfc80(q->st[c->b.stage], i, c);
                                                func_020bd73c(c, i, x, y);
                                                break;
                                            case 1:
                                                c->b.stage++;
                                                c->b.timer = func_020bfc80(q->st[c->b.stage], i, c);
                                                func_020bd7b0(i, x, y);
                                                break;
                                            case 2:
                                                c->b.stage++;
                                                c->b.timer = func_020bfc80(q->st[c->b.stage], i, c);
                                                break;
                                            case 3:
                                                if ((u8) season == q->f6) {
                                                    c->b.timer = 1;
                                                    c->b.stage = 4;
                                                } else {
                                                    {
                                                        u32 d = GetTime() / 36000;
                                                        d %= 30;
                                                        c->b.timer = 30 - d;
                                                    }
                                                }
                                                break;
                                            case 4:
                                                if ((u8) season == q->f7) {
                                                    u32 d      = q->f8;
                                                    c->b.stage = 5;
                                                    c->b.timer = d;
                                                    if (q->f9 == 2) {
                                                        C *n       = func_020bf214(i, x + 1, y);
                                                        n->b.stage = c->b.stage;
                                                        n->b.timer = c->b.timer;
                                                    }
                                                } else {
                                                    {
                                                        u32 d = GetTime() / 36000;
                                                        d %= 30;
                                                        c->b.timer = 30 - d;
                                                    }
                                                }
                                                break;
                                            case 5:
                                                c->b.stage                       = 6;
                                                c->f.b5                          = 1;
                                                func_020bf214(i, x, y + 1)->f.b5 = 1;
                                                break;
                                        }
                                    }
                                }
                                break;
                            }
                        }
                    }
                    c->f.b4 = IsSet(weather);
                }
            }
            func_020bc9f8(i, buf, e);
        }
    }
    func_020c8b40(buf);
    func_020bdd78();
}
