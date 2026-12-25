/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[3][4];
} Mtx34;

typedef struct {
    /* 0x00 */ int m[4][4];
} Mtx44;

struct Node {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void updateWorld();
    /* 0x04 */ u8 unk_04[0x40];
    /* 0x44 */ Mtx34 world;
    /* 0x74 */ u8 unk_74[0x71];
    /* 0xE5 */ u8 worldValid : 1;
};

typedef struct {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ Mtx34 world;
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ int unk_78;
} Particles;

typedef struct {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ int step;
    /* 0x74 */ u8 unk_74;
} SpawnArgs;

typedef struct {
    /* 0x000 */ u8 unk_000[0xE8];
    /* 0x0E8 */ u32 seed;
    /* 0x0EC */ Particles *particles;
    /* 0x0F0 */ Node *node;
    /* 0x0F4 */ u8 unk_0F4[0x17];
    /* 0x10B */ u8 followNode;
    /* 0x10C */ u8 unk_10C[0x2C];
    /* 0x138 */ int rate;
    /* 0x13C */ int evenness;
    /* 0x140 */ int pending;
    /* 0x144 */ int active;
} Emitter;

extern "C" {

int func_0206dde0(Emitter *self, int count, SpawnArgs *args);
int func_02071e04(Particles *particles, int step);

static inline s64 FxMul64(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline u32 Emitter_Random(Emitter *self) {
    self->seed = self->seed * 0x19660D + 0x3C6EF35F;
    return self->seed & 0xFFF;
}

static inline void Mtx44_FromMtx34(Mtx44 *dst, const Mtx34 *src) {
    volatile const int *s = src->m[0];
    volatile int *d       = dst->m[0];

    d[0]  = s[0];
    d[1]  = s[1];
    d[2]  = s[2];
    d[3]  = s[3];
    d[4]  = s[4];
    d[5]  = s[5];
    d[6]  = s[6];
    d[7]  = s[7];
    d[8]  = s[8];
    d[9]  = s[9];
    d[10] = s[10];
    d[11] = s[11];
}

static inline void Mtx44_Identity(Mtx44 *dst) {
    int *d = (int *) (u32) dst;

    d[0]  = 0x1000;
    d[1]  = 0;
    d[2]  = 0;
    d[3]  = 0;
    d[4]  = 0;
    d[5]  = 0x1000;
    d[6]  = 0;
    d[7]  = 0;
    d[8]  = 0;
    d[9]  = 0;
    d[10] = 0x1000;
    d[11] = 0;
    d[12] = 0;
    d[13] = 0;
    d[14] = 0;
    d[15] = 0x1000;
}

static inline void Mtx34_FromMtx44(Mtx34 *dst, const Mtx44 *src) {
    volatile const int *s = src->m[0];
    volatile int *d       = dst->m[0];

    d[0]  = s[0];
    d[1]  = s[1];
    d[2]  = s[2];
    d[3]  = s[3];
    d[4]  = s[4];
    d[5]  = s[5];
    d[6]  = s[6];
    d[7]  = s[7];
    d[8]  = s[8];
    d[9]  = s[9];
    d[10] = s[10];
    d[11] = s[11];
}

void func_0206db3c(Emitter *self, int step) {
    Mtx44 world;
    SpawnArgs args;
    Particles *particles;
    Node *node;

    self->active = 0;
    particles    = self->particles;
    node         = self->node;
    if (self->evenness >= 0x64000) {
        self->pending += FxMul(self->rate, step);
    } else {
        int base  = (self->evenness * 0x29) >> 12;
        int scale = FxMul(Emitter_Random(self), 0x1000 - base) + base;

        self->pending += (int) FxMul64(scale, FxMul64((s64) self->rate, (s64) step));
    }
    if (self->pending >= 0x1000) {
        int count = self->pending >> 12;

        self->pending &= 0xFFF;
        args.unk_74 = 0;
        args.step   = step;
        func_0206dde0(self, count, &args);
    }
    if (self->followNode != 0) {
        if (!node->worldValid) {
            node->updateWorld();
        }
        Mtx44_FromMtx34(&world, &node->world);
        world.m[3][0] = 0;
        world.m[3][1] = 0;
        world.m[3][2] = 0;
        world.m[3][3] = 0x1000;
    } else {
        Mtx44_Identity(&world);
    }
    if (particles != 0) {
        particles->unk_78 = 0;
        Mtx34_FromMtx44(&particles->world, &world);
        self->active = func_02071e04(particles, step);
    }
}
}
