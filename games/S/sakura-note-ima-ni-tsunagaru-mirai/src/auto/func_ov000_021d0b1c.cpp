/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u16 v[2];
} Pair;

typedef struct {
    s32 time;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    s16 e;
    s16 f;
    u16 g;
    Pair p0;
    Pair p1;
    Pair p2;
    u16 h0;
    u16 h1;
    u16 h2;
    u16 h3;
    u16 h4;
} Params;

typedef struct {
    u8 pad_000[0x11c];
    s32 flags;
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
    s32 parts[12];
    Params params;
    s32 unk_184;
    s32 unk_188;
    u8 pad_18c[0x12];
    u16 unk_19e;
} Entry;

typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 hi : 7;
} Bits;

typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 3;
    u16 b5 : 1;
    u16 b6 : 6;
    u16 b12 : 1;
    u16 b13 : 3;
} State;

typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 rest : 14;
} Flags764;

typedef struct {
    s32 x;
    s32 y;
} Point;

typedef struct {
    s32 id;
    void *owner;
    s32 mode;
    s32 unk_0c;
    u16 unk_10;
    Point pos;
    Point size;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 kind;
    Params params;
    u16 parts[12];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7c;
    s32 unk_80;
} Info;

typedef struct {
    s32 unk_00;
    Vec3 pos;
    s32 unk_10;
    s32 anim;
    s32 unk_18;
    u16 unk_1c;
} Args;

struct Target {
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
    virtual s32 v77(s32 i);
};

struct Actor {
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
    virtual s32 v51(Target *t);
    virtual void v52(s32 a, s32 b);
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
    virtual void v166(Entry *e, s32 a, Args *args);

    u8 pad_004[0x4a8];
    Info info;
    u8 pad_530[0x234];
    Flags764 unk_764;
    u8 pad_766[6];
    u8 anim[0x34];
    s32 unk_7a0;
    u8 pad_7a4[0x18];
    u16 unk_7bc;
    u16 unk_7be;
    u8 pad_7c0[4];
    State state;
    u8 pad_7c6[2];
    Target *target;
    s32 unk_7cc;
    u8 pad_7d0[0xc];
    Info info2;
    u16 unk_860;
    u8 pad_862[2];
    s32 unk_864;
    s32 unk_868;
    s32 unk_86c;
    s32 unk_870;
    s32 unk_874;
    s32 unk_878;
    s32 unk_87c;
    s32 unk_880;
    s32 unk_884;
};

extern "C" {
void func_0206cc70(void *, s32, s32, void *);
s32 func_0206c054(void *);
s32 func_020565f4(void *);
s32 func_0205fc2c(Actor *, Params *, s32);
s32 func_020597c4(Target *);
void func_02058108(Actor *, void *);
void func_02058170(Actor *, void *, s32, s32, s32, s32, s32);
void func_02058524(Actor *, void *, s32, s32);
void func_02058634(Actor *, void *, s32, s32);
void func_0205a3dc(Actor *);
s32 func_02057ba4(Target *);
s32 func_02059020(Target *);
s32 func_0205906c(Actor *, s32);
s32 func_0205924c(Actor *, s32);
extern u8 data_021b1abc[];
extern u8 data_021c163c[];
extern u8 data_021c1518[];
}

extern "C" void func_ov000_021d0b1c(Actor *self, s32 id, Target *target, s32 a3, Vec3 *pos, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, u16 a11, u16 a12) {
    Entry entry;
    Args args;
    u16 flags;
    s32 i;

    func_0206cc70(data_021b1abc, 0x6C2, id, &entry);
    self->unk_764.b1 = a10;
    self->unk_7a0 = a8;
    self->unk_7bc = a11;
    if (entry.unk_19e == 0) {
        self->unk_7be = a12;
    } else {
        self->unk_7be = entry.unk_19e;
    }
    flags = entry.flags;
    self->info.id = func_0206c054(data_021c163c);
    self->info.owner = self;
    self->info.mode = 5;
    self->info.unk_0c = 0;
    self->info.unk_10 = 0;
    self->info.pos.x = pos->x;
    self->info.pos.y = pos->y;
    self->info.size.x = entry.unk_184;
    self->info.size.y = entry.unk_188;
    self->info.unk_24 = 0;
    self->info.unk_28 = entry.params.b;
    self->info.unk_2c = 0;
    self->info.kind = ((Bits *) &flags)->b8 ? 1 : 3;
    self->v52(func_020565f4(data_021c1518), 1);
    self->info.params.time = entry.params.time;
    self->info.params.a = entry.params.a;
    self->info.params.b = entry.params.b;
    self->info.params.c = entry.params.c;
    self->info.params.d = entry.params.d;
    self->info.params.e = entry.params.e;
    self->info.params.f = entry.params.f;
    self->info.params.g = entry.params.g;
    self->info.params.p0 = entry.params.p0;
    self->info.params.p1 = entry.params.p1;
    self->info.params.p2 = entry.params.p2;
    self->info.params.h0 = entry.params.h0;
    self->info.params.h1 = entry.params.h1;
    self->info.params.h2 = entry.params.h2;
    self->info.params.h3 = entry.params.h3;
    self->info.params.h4 = entry.params.h4;
    self->info.unk_74 = 0;
    self->info.unk_78 = a9;
    self->info.unk_7c = func_0205fc2c(self, &entry.params, a8);
    self->info.unk_80 = 0x64;
    if (self->v51(target) != 0) {
        self->info.mode = func_020597c4(target);
        switch (func_020597c4(target)) {
        case 2:
        case 3:
        case 4:
            for (i = 0; i < 12; i++) {
                self->info.parts[i] = entry.parts[i] + (u8) target->v77(i);
            }
            break;
        default:
            for (i = 0; i < 12; i++) {
                self->info.parts[i] = (u8) entry.parts[i];
            }
            break;
        }
    } else {
        for (i = 0; i < 12; i++) {
            self->info.parts[i] = (u8) entry.parts[i];
        }
    }
    func_02058108(self, self->anim);
    func_02058170(self, self->anim, 0, 0xFAB, 0xFA9, 0xFAA, 0xFAD);
    func_02058524(self, self->anim, 0, 0x1000);
    func_02058634(self, self->anim, 0, 0);
    *(u16 *) &self->state = entry.flags;
    if (self->state.b12) {
        self->state.b1 = 0;
        self->state.b5 = 0;
        func_0205a3dc(self);
    }
    self->unk_7cc = a3;
    self->info2 = self->info;
    if (target != 0) {
        self->target = target;
        if (func_02057ba4(target) == 0) {
            self->unk_860 = func_02059020(target);
        } else {
            self->unk_860 = 0;
        }
    } else {
        self->unk_860 = 0;
    }
    self->unk_864 = (entry.unk_120 << 12) / 100;
    self->unk_868 = self->info.params.p2.v[0] != 0 ? self->info.params.p2.v[0] : a5;
    self->unk_86c = self->info.params.p1.v[1] != 0 ? self->info.params.p1.v[1] : a6;
    self->unk_874 = 0;
    self->unk_870 = 0;
    self->unk_878 = -1;
    self->unk_87c = a7;
    self->unk_880 = entry.unk_124;
    self->unk_884 = entry.unk_128;
    args.unk_00 = 0;
    args.pos.x = pos->x;
    args.pos.y = pos->y;
    args.pos.z = pos->z;
    args.unk_10 = 0;
    args.anim = func_0205924c(self, func_0205906c(self, self->unk_860));
    args.unk_1c = 0;
    self->v166(&entry, 0, &args);
}
