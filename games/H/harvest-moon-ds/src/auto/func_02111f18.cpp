/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Sub {
    u8 p0;
    u8 f1;
    u8 p2;
    u8 f3;
    u8 p4[8];
    s16 fC;
    s8 fE;
};
struct Obj {
    u8 p0[0xA];
    u8 fA;
    u8 pB;
    s32 fC;
    u8 p10[0x1CC];
    Sub *f1DC;
    u8 p1E0[0x2C];
    s32 f20C;
    u8 p210[0x11B];
    s8 f32B;
    u8 p32C[2];
    s8 f32E;
    s8 f32F;
    u8 p330[6];
    u8 f336;
    u8 p337[0x309];
    u8 f640;
    u8 p641[3];
    u8 f644;
    u8 p645[0x11];
    u8 f656;
};
struct Init {
    s16 a;
    s8 b;
    s8 c;
};
struct Glob {
    u8 p0[0x18];
    s16 a;
    s8 b;
    s8 c;
};
struct Res {
    u8 p0[4];
    s8 f4;
};
extern "C" {
extern void func_02002228(s32, void *);
extern s32 func_020c4c9c(s32);
extern s32 func_020c4d58(void);
extern void func_020c4d78(s32);
extern s32 func_020c4e08(void);
extern void func_020c4e28(s32);
extern s32 func_020c4fc0(s32);
extern void func_020c4fdc(s32, s32);
extern s32 func_020c5794(s32);
extern void func_020c57f4(s32);
extern s32 func_020c5d38(void);
extern Res *func_020f3610(Obj *);
extern void func_02111cbc(Obj *, s32);
extern void func_02111de4(Obj *, s32);
extern void func_0212a718(s32, s32, s32);
extern Init data_0215be2c;
extern u16 data_0215c34a;
extern u16 data_0215c34e;
extern u16 data_0215c358;
extern char data_0217c7e8[];
extern char data_02192db8[];
extern Glob *data_021c8c5c;
}
class Clock {
public:
    void *vt;
    Clock() {
        vt = data_02192db8;
    }
    ~Clock() {}
};
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Msg {
    void *vt;
    s32 type;
    s32 rest[8];
    Msg(s32 t) {
        vt   = data_0217c7e8;
        type = t;
    }
};
static inline void send(s32 to, s32 type) {
    Msg m(type);
    func_02002228(to, &m);
}
static inline u32 hour() {
    Clock c;
    return ((VC *) &c)->v2() / 1500 % 24;
}
static inline s32 flag(Obj *o) {
    return o->fA != 0 ? o->fC : func_020f3610(o)->f4;
}

extern "C" s32 func_02111f18(Obj *self) {
    s32 r      = func_020c5794(0x76B);
    self->f644 = self->f1DC->f1;
    self->f640 = self->f1DC->f3;
    self->f32B = r ? 1 : 0;
    if (self->f1DC->fC <= 5) {
        func_020c4fdc(self->f1DC->fC, (r + 1) * 100);
        func_0212a718(self->f1DC->fC, self->f1DC->fE == 6 ? 1 : 0, self->f656);
        if (self->f1DC->fE == 6) {
            func_02111de4(self, 8);
        }
        if (self->f336 != 0) {
            func_02111de4(self, 0xC);
            self->f336 = 0;
        }
    } else {
        if (self->f1DC->fC == 6) {
            func_020c4fdc(self->f1DC->fC, func_020c5794(0x76B) * 100 + 100);
            s32 v = func_020c4fc0(7);
            if (v == data_0215c358 && func_020c4e08() < data_0215c34e) {
                func_020c4e28(1);
            }
        }
        if (self->f1DC->fC == 7) {
            func_020c4fdc(6, func_020c5794(0x76B) * 100 + 100);
            s32 v = func_020c4fc0(6);
            if (v == data_0215c358 && func_020c4d58() < data_0215c34a) {
                func_020c4d78(1);
            }
        }
        func_0212a718(self->f1DC->fC, 0, 0);
        switch (self->f1DC->fC) {
            case 199:
            case 200:
            case 201:
            case 202:
            case 203:
            case 204:
            case 205:
            case 206:
            case 207:
            case 208:
            case 209:
            case 210:
            case 211:
            case 212:
            case 213:
            case 214:
            case 215:
            case 216:
            case 217:
            case 218:
            case 219:
            case 220:
            case 221:
            case 222:
            case 223:
            case 224:
            case 225:
            case 226: {
                if (data_021c8c5c->c > 1) {
                    data_021c8c5c->c = data_021c8c5c->c - 1;
                } else {
                    Glob *g = data_021c8c5c;
                    g->a    = data_0215be2c.a;
                    g->b    = data_0215be2c.b;
                    g->c    = data_0215be2c.c;
                }
                send(self->f20C, 0xB);
                break;
            }
        }
    }
    func_020c57f4(0x76B);
    func_02111cbc(self, 6);
    if (func_020c5d38() >= 1) {
        Clock c;
        if (func_020c4c9c(flag(self)) == 0 ? 1 : 0) {
            func_02111de4(self, 0);
        }
    }
    if (hour() >= 22) {
        func_02111de4(self, 1);
    }
    if (hour() < 6) {
        func_02111de4(self, 2);
    }
    self->f32E = 1;
    self->f32F = 1;
    return r ? 1 : 0;
}
