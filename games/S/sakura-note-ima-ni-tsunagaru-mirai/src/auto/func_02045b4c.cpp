/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN6StringD1Ev */
/* thunkobj: shared _ZN12Cls_0202a894D1Ev */
#include "m2c.h"

extern "C" void *_Znwm(unsigned long);
extern "C" void func_02040e5c(void *, s32, void *, s32);

extern "C" void func_0207c5a4(void *);

struct Sprite {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void SetColor(s16 r, s16 g, s16 b);
    virtual void SetVisible(s32 v);
    u8 pad[0x3C0 - 4];
    s32 scale;
    u8 pad3c4[0x790 - 0x3C4];
    u32 active : 1;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void Start(s32 n);
};

struct Movie {
    u8 pad[0x8C];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    Movie() { func_0207c5a4(this); }
};

struct Window {
    s32 f0;
    s32 task;
    u8 pad[0x11C - 8];
    s32 f11c;
    u8 pad120[0x12C - 0x120];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    Window(s32 a, void *b, s32 c) { func_02040e5c(this, a, b, c); }
};

typedef struct {
    u8 pad0[2];
    u8 f2;
    u8 pad3;
    u16 x;
    u16 y;
    u8 f8;
    u8 f9;
} Info;

typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
} Flags;

typedef struct {
    u8 pad[0xAC];
    s32 fac;
} Sys;

typedef struct {
    u8 pad[0x1C];
    u32 f1c_0 : 1;
    u32 f1c_1 : 1;
} Gfx;

typedef struct {
    u8 pad[0x108];
    s32 state;
} Sub;

typedef struct {
    u8 pad[0x3000];
    Sub sub;
} Game;

struct Self {
    s32 f0;
    u32 state;
    u32 step;
    u8 sound[0xB4 - 0xC];
    s32 item;
    s32 fb8;
    Window *window;
    s32 wait;
    s32 pad_c4;
    s32 frame;
    u8 pad_cc[0xD8 - 0xCC];
    s32 fd8;
    s32 fdc;
    s32 fe0;
    s32 fe4;
    s32 fe8;
    u8 pad_ec[0x1A4 - 0xEC];
    void *movie;
    u8 pad_1a8[0xEB0 - 0x1A8];
    s32 reload;
    s32 bgm;
};

extern "C" {
void func_0202a814(void *, void *, s32, s32);
void _ZN12Cls_0202a894D1Ev(void *);
void func_0202aae8(void *, s32, s32);
void func_0202aca8(void *, s32, s32);
void func_0202ab80(void *, s32, void *);
void func_0202f8cc(void *);
void func_0202f9a8(void *, s32);
void func_0202f9b0(void *, s32);
void func_02041e7c(Self *, s32);
void func_020443ac(Self *, void *);
s32 func_02044814(void *);
void func_020449d4(Self *);
void func_02044acc(Self *);
void func_02044fd8(Self *, s32, s32);
Info *func_020555c4(void *, s32);
void func_02055648(void *);
void func_02055a54(void *, s8 *, s8 *, s8 *);
void func_02055a98(void *, s32, s32);
void func_02055b8c(void *, s32, s32);
Sprite *func_020565f4(void *);
void func_02057f78(Sprite *);
void func_0205878c(Sprite *, s32, s32, s32);
void func_02058f74(Sprite *, s32, s32);
void func_020591d4(Sprite *, s32);
s32 func_020592cc(Sprite *, s32);
void func_0206f0c4(void);
void func_0206fe00(void *, s32);
void func_0207c5a4(void *);
void func_0207c5b8(void *);
void func_0207cc68(void *);
void _ZN6StringC1EPKc(void *, const char *);
void _ZN6StringD1Ev(void *);
extern char data_020962b0;
extern char data_020962b4;
extern s32 data_021b19e0;
extern Sys data_021c0648;
extern Game *data_021c1500;
extern Gfx data_021c1518;
extern Flags data_021c163c;
extern s32 data_021c2890;
void func_02046110();
}

struct String {
    s32 w[4];
    String(const char *s) { _ZN6StringC1EPKc(this, s); }
    ~String() { _ZN6StringD1Ev(this); }
};

struct Cls_0202a894 {
    s32 w[56];
    Cls_0202a894(void *t, s32 a, s32 b) { func_0202a814(this, t, a, b); }
    ~Cls_0202a894() { _ZN12Cls_0202a894D1Ev(this); }
};

static inline s32 IsReady() {
    if (data_021c1500->sub.state == 2) {
        return 1;
    }
    return 0;
}

extern "C" void func_02045b4c(Self *self) {
    switch (self->state) {
    case 0: {
        void *movie;
        func_02041e7c(self, 0);
        func_020443ac(self, (void *) func_02046110);
        movie = new Movie;
        self->movie = movie;
        func_0207c5b8(movie);
        self->state = 1;
        self->step = 0;
        break;
    }
    case 1:
        if (!(data_021c163c.a && data_021c163c.c)) {
            self->state = 2;
        }
        func_0207cc68(self->movie);
        func_0202f8cc(self->sound);
        break;
    case 2:
        if (data_021c163c.a && data_021c163c.c) {
            self->state = 1;
        }
        break;
    case 3: {
        s32 i;
        func_0202f9a8(self->sound, 3);
        for (i = 0; i < 10; i++) {
            func_0202f8cc(self->sound);
        }
        func_0202f9a8(self->sound, 1);
        self->state = 1;
        break;
    }
    case 4: {
        s32 i;
        func_0202f9a8(self->sound, 4);
        for (i = 0; i < 10; i++) {
            func_0202f8cc(self->sound);
        }
        func_0202f9a8(self->sound, 1);
        self->state = 1;
        break;
    }
    case 6:
        switch (self->step) {
        case 0:
            self->step = 1;
        case 1: {
            s32 i;
            func_0202f9a8(self->sound, 3);
            func_0202f9b0(self->sound, 5);
            for (i = 0; i < 10; i++) {
                func_0202f8cc(self->sound);
            }
            func_0202f9a8(self->sound, 1);
            self->wait = 0;
            self->step = 2;
            break;
        }
        case 2:
            if (++self->wait > 6) {
                func_0206fe00(&data_021c2890, 0);
                self->step = 3;
            }
            break;
        case 3:
            if (func_02044814(&data_021c0648) == 0) {
                self->step = 4;
                func_020449d4(self);
                func_02044acc(self);
                func_0206f0c4();
            } else {
                func_0202f8cc(self->sound);
            }
            break;
        case 4: {
            Info *info = func_020555c4(&data_021c1518, self->item);
            Sprite *spr = func_020565f4(&data_021c1518);
            if (spr != 0) {
                s8 b;
                s8 g;
                s8 r;
                func_0205878c(spr, info->x << 12, info->y << 12, 0);
                func_020591d4(spr, func_020592cc(spr, info->f8));
                func_02058f74(spr, 0x1000, 0x1000);
                spr->scale = 0x1000;
                spr->active = 1;
                spr->SetVisible(1);
                func_02055a54(&data_021c1518, &r, &g, &b);
                spr->SetColor(r << 8, g << 8, b << 8);
            }
            func_02044fd8(self, info->f2, info->f9);
            self->step = 5;
            break;
        }
        case 5:
            if (IsReady()) {
                func_02055a98(&data_021c1518, -1, 1);
                func_02055b8c(&data_021c1518, -1, 1);
                self->step = 6;
            }
            break;
        case 6: {
            Sprite *spr = func_020565f4(&data_021c1518);
            if (spr != 0) {
                spr->active = 0;
                func_02057f78(spr);
            }
            if (self->reload == 1) {
                self->reload = 0;
                data_021b19e0 = 1;
                self->fe8 = 0;
                func_0206fe00(&data_021c2890, self->bgm);
                data_021c1518.f1c_1 = 0;
            }
            Cls_0202a894 dlg(&data_020962b0, 2, 5);
            func_0202aca8(&dlg, 0, 5);
            {
                String title(&data_020962b4);
                func_0202ab80(&dlg, 0, &title);
            }
            func_0202aca8(&dlg, 1, 2);
            func_0202aae8(&dlg, 1, self->fd8);
            func_0202aca8(&dlg, 2, 2);
            func_0202aae8(&dlg, 2, self->fdc);
            func_0202aca8(&dlg, 3, 2);
            func_0202aae8(&dlg, 3, self->fe0);
            func_0202aca8(&dlg, 4, 2);
            func_0202aae8(&dlg, 4, self->fe4);
            self->fd8 = 0;
            self->fdc = 0;
            self->fe0 = 0;
            self->fe4 = 0;
            Window *win = new Window(data_021c0648.fac, &dlg, 1);
            ((Task *) &win->task)->Start(0x64);
            self->fb8 = win->f11c;
            self->window = win;
            self->state = 1;
            self->step = 0;
            self->fe8 = 0;
            func_02055648(&data_021c1518);
            break;
        }
        }
        break;
    }
    self->frame++;
}
