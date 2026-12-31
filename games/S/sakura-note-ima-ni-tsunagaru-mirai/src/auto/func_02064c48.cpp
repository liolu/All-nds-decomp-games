/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { u16 v[2]; } Range;
typedef struct { s32 a; u16 b, c, d, e; s16 f, g; u16 h; Range r0, r1, r2; u16 i, j, k, l, m; } Ent;
typedef struct { char pad[0x828]; Ent cur; } Obj;
class C {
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
    virtual void v41(s32, s32);
    virtual void d42();
    virtual void d43();
    virtual void v44();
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
    virtual void v127(s32);
    u8 pad4[0x67C - 4];
    u32 state;
    u8 pad680[0x68C - 0x680];
    s32 sel;
    u8 pad690[0x6D0 - 0x690];
    s32 timer;
    u8 pad6D4[0x7A4 - 0x6D4];
    u8 table[0x828 - 0x7A4];
    Ent cur;
    u8 pad850[0x8A0 - 0x850];
    s32 done;
};

extern "C" {
s32 func_020635a4(C *, s32);
void func_02062f58(C *, s32, s32);
void func_020632d8(C *);
void func_02063890(C *);
s32 func_02062bd8(C *);
void func_020591d4(C *, s32);
void func_0205881c(C *, s32 *);
s32 func_020591f8(C *);
void func_020590d0(C *, s32);
s32 func_020598f0(C *, s32);
void func_0205c264(C *);
void func_020638a4(C *);

void func_02064c48(C *self) {
    s32 pos[3];

    switch (self->state) {
    case 1: {
        self->v44();
        self->v41(func_020635a4(self, self->sel), 0x1000);
        func_02062f58(self, -1, 1);
        Ent *src = &((Ent *) self->table)[self->sel];
        self->cur.a = src->a;
        self->cur.b = src->b;
        self->cur.c = src->c;
        self->cur.d = src->d;
        self->cur.e = src->e;
        self->cur.f = src->f;
        self->cur.g = src->g;
        self->cur.h = src->h;
        self->cur.r0 = src->r0;
        self->cur.r1 = src->r1;
        self->cur.r2 = src->r2;
        self->cur.i = src->i;
        self->cur.j = src->j;
        self->cur.k = src->k;
        self->cur.l = src->l;
        self->cur.m = src->m;
        func_020632d8(self);
        self->timer = 0;
        self->done = 0;
        func_02063890(self);
        self->state = 2;
        break;
    }
    case 2:
        self->timer++;
        if (self->timer >= *(u16 *) ((u8 *) self + 0x83C)) {
            self->state = 3;
        }
        if (self->done == 0) {
            func_020591d4(self, func_02062bd8(self));
            if (self->timer >= *(u16 *) ((u8 *) self + 0x83A)) {
                self->done = 1;
                func_0205881c(self, pos);
                func_020590d0(self, func_020591f8(self));
            }
        }
        break;
    case 3:
        if (func_020598f0(self, 1) == 0) {
            func_0205c264(self);
            self->state = 4;
        }
        break;
    case 4:
        self->state = 5;
        break;
    case 5:
        func_020632d8(self);
        self->v44();
        self->v127(6);
        break;
    case 6:
        func_0205c264(self);
        break;
    }
    func_020638a4(self);
}
}
