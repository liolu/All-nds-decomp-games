/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_021cc9b4 = func_ov001_021cc9b4 */
/* thunkobj: extern _Znwmi = func_0202d6b0 */
/* thunkobj: extern _ZN6WindowC1Ettti = func_0206e568 */
/* thunkobj: extern _ZN6SpriteC1Eiiii = func_02040798 */
#include "m2c.h"
void *operator new(unsigned long, int);

struct Sprite {
    u8 pad0[8];
    s32 x;          /* 0x08 */
    s32 y;          /* 0x0C */
    s32 pad10;
    s32 w;          /* 0x14 */
    u8 pad18[0x14];
    u16 color[4];   /* 0x2C */
    u8 pad34[4];
    u16 vis : 1;    /* 0x38 */
    u16 on : 1;
    u8 pad3a[0x48 - 0x3A];
    Sprite(int, int, int, int);
};

typedef struct {
    u8 pad0[4];
    u8 sub[0x1D8];
    void *bg;           /* 0x1DC */
    void *msg;          /* 0x1E0 */
    s32 oldLang;        /* 0x1E4 */
    Sprite *bar[14];    /* 0x1E8 */
    s32 se0;            /* 0x220 */
    s32 voice;          /* 0x224 */
    s32 music;          /* 0x228 */
    s32 pad22C;
    s32 sel;            /* 0x230 */
    s32 lang;           /* 0x234 */
    s32 msgLang;        /* 0x238 */
    s32 timer;          /* 0x23C */
    s32 wait;           /* 0x240 */
} Viewer;

typedef struct { u32 name0; u32 name1; u32 text; s32 type; } Track;
typedef struct { s32 on : 1; u16 value; s32 type; } Stat;
typedef struct { u8 pad[0x170]; u8 flag; } SndMgr;
typedef struct { u16 held; u16 pressed; } Keys;

extern "C" {
extern s32 data_02093b20;
extern s32 data_02093e28;
extern s32 data_021c1518;
extern s32 data_021bca48;
extern s32 data_021c0648;
extern s32 data_020b06f4;
extern SndMgr data_020b0580;
extern s32 data_020b18e8;
extern u8 data_020b18e4;
extern Keys data_020af544;
extern Track data_ov001_021d0c14[];
extern Stat data_ov001_021d2704[];

}

extern "C" {
void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
void func_01ffebc8(void);
s32 func_0206f3dc(void);
void func_0206f384(s32);
void func_02082df0(void *, s32);
void func_02031464(s32 *, s32);
void func_02031a64(s32 *);
void func_02055b8c(s32 *, s32, s32);
void func_02055c94(s32 *, s32, s32);
s32 func_0203dfb4(s32 *, s32, s32, s32, s32, s32, s32);
void *func_0203c76c(s32 *, s32);
void func_0203ef50(void *, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ea9c(void *);
void func_0203ea8c(void *);
void *func_0202d6b0(s32, s32);
void *func_0206e568(void *, u16, u16, u16, s32);
void *_Znwm(u32);
void func_02040798(void *, s32, s32, s32, s32);
void func_020406a4(s32 *, void *);
void func_020406e4(s32 *, void *);
void func_0203c88c(s32 *, void *);
s32 func_02043618(s32 *, u32, s32, s32, s32);
void func_02044378(s32 *, s32);
s32 func_0201063c(s32 *, s32, void *);
void func_0202ee88(SndMgr *, s32);
s32 func_0202f084(SndMgr *, s32);
void *func_0202f0f0(SndMgr *, s32);
s32 func_0202d9f4(void *);
s32 func_0202ecf8(SndMgr *, u32, s32, s32);
s32 func_0202eb38(SndMgr *, s32, u32, s32, s32);
s32 func_0202ebfc(SndMgr *, u32, s32, s32);
void func_0202ee00(SndMgr *, s32, s32, s32);
void func_0206ea6c(s32);
s32 func_0206ea98(void);
void func_02082efc(void *);
}

struct Window {
    virtual ~Window();
    u8 busy;
    u8 pad5[0xB];
    Window(u16, u16, u16, int);
};

static inline void SetLang(s32 *p, s32 l) {
    data_020b18e4 = 1;
    *p = l;
}

static inline void SetPos(Sprite *s, s32 x, s32 y) {
    s->x = x << 12;
    s->y = y << 12;
}

static inline void SetVis(Sprite *s, s32 on) {
    if (!on) {
        s->vis = 0;
    } else {
        s->vis = 1;
    }
}

static inline void SetColors(Sprite *s, u16 a, u16 b, u16 c, u16 d) {
    s->color[0] = a;
    s->color[1] = b;
    s->color[2] = c;
    s->color[3] = d;
}

static inline void FillColor(Sprite *s, u16 c) {
    s->color[0] = s->color[1] = s->color[2] = s->color[3] = c;
}

static inline void SetBG0Priority(s32 p) { *(volatile u16 *) 0x04000008 = (u16) ((*(volatile u16 *) 0x04000008 & ~3) | p); }
static inline void SetBG1Priority(s32 p) { *(volatile u16 *) 0x0400000A = (u16) ((*(volatile u16 *) 0x0400000A & ~3) | p); }
static inline void SetBG2Priority(s32 p) { *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & ~3) | p); }
static inline void SetBG3Priority(s32 p) { *(volatile u16 *) 0x0400000E = (u16) ((*(volatile u16 *) 0x0400000E & ~3) | p); }
static inline void SetVisiblePlane(s32 p) { *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (p << 8); }
static inline void SetSubBG0Priority(s32 p) { *(volatile u16 *) 0x04001008 = (u16) ((*(volatile u16 *) 0x04001008 & ~3) | p); }
static inline void SetSubBG1Priority(s32 p) { *(volatile u16 *) 0x0400100A = (u16) ((*(volatile u16 *) 0x0400100A & ~3) | p); }
static inline void SetSubBG2Priority(s32 p) { *(volatile u16 *) 0x0400100C = (u16) ((*(volatile u16 *) 0x0400100C & ~3) | p); }
static inline void SetSubBG3Priority(s32 p) { *(volatile u16 *) 0x0400100E = (u16) ((*(volatile u16 *) 0x0400100E & ~3) | p); }
static inline void SetSubVisiblePlane(s32 p) { *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (p << 8); }

extern "C" s32 func_ov001_021cc9b4(Viewer *self) {
    s32 *lang = &data_020b18e8;
    s32 saved;
    s32 running;
    s32 state;
    s32 changed;
    s32 i;
    s32 j;
    s32 r;
    s32 g;
    s32 b;
    Window *win;
    Sprite *spr;

    func_02031348(1, -0x10);
    func_020313a4(1, -0x10);
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
    saved = func_0206f3dc();
    func_0206f384(0xA31);
    func_02082df0(self->sub, 0x3B);
    func_02031464(&data_02093b20, 0);
    func_02031a64(&data_02093e28);
    func_01ffebc8();
    func_02055b8c(&data_021c1518, -1, 0);
    func_02055c94(&data_021c1518, -1, 0);
    SetBG0Priority(0);
    SetBG1Priority(1);
    SetBG2Priority(2);
    SetBG3Priority(3);
    SetVisiblePlane(0x19);
    SetSubBG0Priority(0);
    SetSubBG1Priority(1);
    SetSubBG2Priority(2);
    SetSubBG3Priority(3);
    SetSubVisiblePlane(0x14);
    self->bg = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0x102C, 0x102A, 0x102B, 0x102D));
    func_0203ebdc(self->bg, 0xCB000, 0xB1000);
    func_0203ea9c(self->bg);
    self->msg = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0x102C, 0x102A, 0x102B, 0x102D));
    func_0203ebdc(self->msg, 0x80000, 0x60000);
    state = 0;
    win = new (-4) Window(0x432, 0x434, 0x433, 3);
    while (win->busy != 0) {
        func_01ffebc8();
    }
    delete win;
    win = new (-4) Window(0x435, 0x436, 0x433, 6);
    while (win->busy != 0) {
        func_01ffebc8();
    }
    delete win;
    self->sel = 0;
    self->oldLang = *lang;
    switch (self->oldLang) {
    case 3:
        self->lang = 1;
        break;
    case 0:
        self->lang = 0;
        break;
    case 2:
        self->lang = 2;
        break;
    }
    self->timer = 0;
    func_0203ef50(self->msg, self->lang);
    data_020b0580.flag = 1;
    for (i = 0; i < 14; i++) {
        spr = new Sprite(0, 0, 0, 6);
        self->bar[i] = spr;
        func_020406a4(&data_021bca48, spr);
        FillColor(self->bar[i], 0x417F);
        self->bar[i]->on = 1;
        self->bar[i]->vis = 1;
    }
    func_02031348(0x1E, 0);
    func_020313a4(0x1E, 0);
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
    self->se0 = func_02043618(&data_021c0648, data_ov001_021d0c14[self->sel].text, 0, 0x10, 0xC01A0);
    running = 1;
    do {
        if (state != 0) {
            func_0201063c(&data_020b06f4, 0, &data_ov001_021d2704[0]);
            func_0201063c(&data_020b06f4, 2, &data_ov001_021d2704[1]);
            func_0201063c(&data_020b06f4, 4, &data_ov001_021d2704[2]);
            func_0201063c(&data_020b06f4, 5, &data_ov001_021d2704[3]);
            func_0201063c(&data_020b06f4, 6, &data_ov001_021d2704[4]);
            func_0201063c(&data_020b06f4, 7, &data_ov001_021d2704[5]);
            func_0201063c(&data_020b06f4, 8, &data_ov001_021d2704[6]);
            func_0201063c(&data_020b06f4, 9, &data_ov001_021d2704[7]);
            func_0201063c(&data_020b06f4, 10, &data_ov001_021d2704[8]);
            func_0201063c(&data_020b06f4, 11, &data_ov001_021d2704[9]);
            func_0201063c(&data_020b06f4, 12, &data_ov001_021d2704[10]);
            func_0201063c(&data_020b06f4, 13, &data_ov001_021d2704[11]);
            func_0201063c(&data_020b06f4, 14, &data_ov001_021d2704[12]);
            func_0201063c(&data_020b06f4, 15, &data_ov001_021d2704[13]);
            for (j = 0; j < 14; j++) {
                s32 w;
                u16 color;

                if (data_ov001_021d0c14[self->sel].type == 1) {
                    r = 0x1F;
                    g = 0xB;
                    b = 0x10;
                } else {
                    switch (data_ov001_021d2704[j].type) {
                    case 0:
                        g = 0xA;
                        r = 0x1F;
                        b = g;
                        break;
                    case 1:
                        r = 0x10;
                        g = r;
                        b = 0x1F;
                        break;
                    case 2:
                        r = 0x18;
                        g = 0x1C;
                        b = 0;
                        break;
                    case 3:
                        r = 0x18;
                        g = 0xE;
                        b = 0x14;
                        break;
                    }
                }
                color = r | (g << 5) | (b << 10);
                SetColors(self->bar[j], 0x5B1A, color, color, color);
                w = data_ov001_021d2704[j].value / 13;
                if (w > 0x9B) {
                    w = 0x9B;
                }
                if (w % 2 != 0) {
                    SetPos(self->bar[j], (w >> 1) + 0x40, 0x28 + j * 8);
                } else {
                    SetPos(self->bar[j], (w >> 1) + 0x3F, 0x28 + j * 8);
                }
                self->bar[j]->w = w << 12;
                if (data_ov001_021d2704[j].on) {
                    self->bar[j]->vis = 1;
                } else {
                    self->bar[j]->vis = 0;
                }
            }
        }
        switch (state) {
        case 0:
            func_0202ee88(&data_020b0580, self->music);
            while (func_0202f084(&data_020b0580, self->music) != 0) {
                func_01ffebc8();
            }
            func_0202ee88(&data_020b0580, self->voice);
            while (func_0202f084(&data_020b0580, self->voice) != 0) {
                func_01ffebc8();
            }
            if (data_ov001_021d0c14[self->sel].type == 1) {
                self->music = func_0202ecf8(&data_020b0580, data_ov001_021d0c14[self->sel].name0, 0x7F, 0);
            } else {
                self->voice = func_0202eb38(&data_020b0580, 1, data_ov001_021d0c14[self->sel].name0, 0, 0);
                while (func_0202d9f4(func_0202f0f0(&data_020b0580, self->voice)) == 0) {
                    func_01ffebc8();
                }
                self->music = func_0202ebfc(&data_020b0580, data_ov001_021d0c14[self->sel].name1, 0x7F, 0);
            }
            state = 1;
            break;
        case 1:
            changed = 0;
            if (data_020af544.pressed & 0x40) {
            } else if (data_020af544.pressed & 0x80) {
            } else if (data_020af544.pressed & 0x10) {
                self->sel++;
                if (self->sel > 0x1A) {
                    self->sel = 0;
                }
                func_0203ef50(self->bg, 7);
                func_0203ea8c(self->bg);
                changed = 1;
            } else if (data_020af544.pressed & 0x20) {
                self->sel--;
                if (self->sel < 0) {
                    self->sel = 0x1A;
                }
                func_0203ef50(self->bg, 6);
                func_0203ea8c(self->bg);
                changed = 1;
            } else if (data_020af544.pressed & 0x200) {
                switch (*lang) {
                case 0:
                    self->lang = 2;
                    SetLang(lang, 2);
                    break;
                case 3:
                    self->lang = 0;
                    SetLang(lang, 0);
                    break;
                case 2:
                    self->lang = 1;
                    SetLang(lang, 3);
                    break;
                }
                self->timer = 0x46;
                self->msgLang = self->lang;
                func_0203ef50(self->msg, self->lang + 3);
            } else if (data_020af544.pressed & 0x100) {
                switch (*lang) {
                case 0:
                    self->lang = 1;
                    SetLang(lang, 3);
                    break;
                case 3:
                    self->lang = 2;
                    SetLang(lang, 2);
                    break;
                case 2:
                    self->lang = 0;
                    SetLang(lang, 0);
                    break;
                }
                self->timer = 0x46;
                self->msgLang = self->lang;
                func_0203ef50(self->msg, self->lang + 3);
            } else if (data_020af544.pressed & 0x400) {
            } else if (data_020af544.pressed & 0x800) {
            } else if (data_020af544.pressed & 1) {
            } else if (data_020af544.pressed & 2) {
                state = 3;
            }
            if (changed != 0) {
                func_02044378(&data_021c0648, self->se0);
                self->se0 = func_02043618(&data_021c0648, data_ov001_021d0c14[self->sel].text, 0, 0x10, 0xC01A0);
                self->wait = 0x14;
                func_0202ee00(&data_020b0580, self->music, 0, 0x14);
                state = 2;
            }
            break;
        case 2:
            if (--self->wait == 0) {
                func_0203ea9c(self->bg);
                state = 0;
            }
            break;
        case 3:
            func_020313a4(0x1E, -0x10);
            func_02031348(0x1E, -0x10);
            func_0202ee00(&data_020b0580, self->music, 0, 0x1E);
            state = 4;
            break;
        case 4:
            if (func_02031400() == 0) {
                running = 0;
            }
            break;
        }
        if (self->timer != 0) {
            if (--self->timer == 0) {
                self->timer = 0x5A;
                func_0203ef50(self->msg, self->msgLang);
            }
        }
        func_01ffebc8();
    } while (running != 0);
    func_02044378(&data_021c0648, self->se0);
    func_0202ee88(&data_020b0580, self->music);
    while (func_0202f084(&data_020b0580, self->music) != 0) {
        func_01ffebc8();
    }
    func_0202ee88(&data_020b0580, self->voice);
    func_0203c88c(&data_021bca48, self->bg);
    func_0203c88c(&data_021bca48, self->msg);
    for (i = 0; i < 14; i++) {
        func_020406e4(&data_021bca48, self->bar[i]);
    }
    SetLang(lang, self->oldLang);
    data_020b0580.flag = 0;
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98() != 0);
    func_02082efc(self->sub);
    func_0206f384(saved);
    return 1;
}
