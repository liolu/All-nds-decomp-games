/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 lo : 10;
    u32 stop : 1;
} Flags;

typedef struct {
    u8 pad[0x1C];
    Flags flags;
} Sys;

typedef struct {
    u8 pad0[8];
    s32 a;
    s32 b;
    u8 pad10[8];
    s32 c;
} Scroll;

typedef struct {
    s32 v;
} Ptr;

class Obj {
public:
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
    virtual s32 test25();
    u8 pad004[0x1A8 - 4];
    s32 x;
    s32 y;
    u8 pad1B0[0x378 - 0x1B0];
    s32 wait;
    u8 pad37C[0x9B4 - 0x37C];
    u8 bob;
    u8 hide;
    u8 pad9B6;
    u8 flip;
    u8 pad9B8[0xBB8 - 0x9B8];
    s32 camX;
    s32 camY;
    u8 padBC0[4];
    u16 dir;
    u16 padBC6;
    u16 phase;
    u8 padBCA[0xBD0 - 0xBCA];
    Obj *target;
};

extern "C" {
extern Scroll data_021b1b7c;
extern Sys data_021c1518;
extern Ptr data_021c1500;
extern const s16 data_0208d014[];
void func_02053244(s32, s32 *, s32 *);
void func_0205878c(Obj *, s32, s32, s32);
s32 func_0200978c(s32, s32);
void func_02058f00(Obj *, s32);
void func_ov000_021c2d80(Obj *);
void func_ov000_021ceec4(Obj *);
void func_01ffebd8(s32);
}

static inline s16 SinT(s32 i) {
    return data_0208d014[(i >> 4) * 2];
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" void func_ov000_021ce9e0(Obj *self) {
    for (;;) {
        if (self->test25() == 0) {
            if (!data_021c1518.flags.stop) {
                data_021b1b7c.a += 6;
                data_021b1b7c.c += 4;
                func_02053244(data_021c1500.v, &self->camX, &self->camY);
                data_021b1b7c.b = self->camY;
                func_ov000_021ceec4(self);
            } else {
                data_021b1b7c.c = 0;
                data_021b1b7c.b = 0;
                data_021b1b7c.a = 0;
            }
            s32 off = 0;
            if (self->bob != 0) {
                off = FxMul(SinT(self->phase), 0x600);
                self->phase += 0x200;
                self->camY = 0;
            }
            func_0205878c(self, self->x, self->y + off, 0);
            if (self->hide == 0) {
                s32 base = 0;
                if (self->flip != 0) base = 0x8000;
                self->dir = base + func_0200978c(self->y - self->target->y, self->x - self->target->x);
            } else {
                self->dir = 0;
            }
            func_02058f00(self, self->dir << 12);
        }
        func_ov000_021c2d80(self);
        func_01ffebd8(self->wait);
    }
}
