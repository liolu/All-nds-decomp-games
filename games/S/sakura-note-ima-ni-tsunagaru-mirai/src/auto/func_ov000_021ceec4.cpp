/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x, y, z; } Vec3;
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
    virtual void v39(s32, s32);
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
    virtual void v127(s32);
};
typedef struct {
    s32 x, y;
} Pair;

typedef struct {
    u8 pad[0x2C];
    s32 progress;
} Path;

typedef struct {
    Pair p[4];
    s8 order[6];
    s32 anim;
} Route;

typedef struct {
    Pair v;
    u8 pad[0x24];
} Elem;

typedef struct {
    s32 v;
    u8 pad[0x28];
} Num;

static inline s32 Moved(s32 a, s32 b) {
    if (a <= b) {
        return 0;
    }
    return 1;
}

extern "C" {
s32 func_ov000_021cf1b4(Actor *);
s32 func_020598f0(Actor *, s32);
void func_0206ecd0(Path *, s32);
void func_0206ecf4(Path *, s32);
void func_0206ecfc(Path *, Pair, Pair, Pair, Pair);
void func_0206ed48(Path *, s32 *, s32 *);
void func_0206ed5c(Path *);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
s32 func_0202c0c8(s32, s32);
void func_0205878c(void *, s32, s32, s32);
void func_02058838(Actor *, Pair *);
void func_0205a3dc(Actor *);
void func_0205a3ec(Actor *);
extern Route data_ov000_021d4268[];
extern Elem data_ov000_021d4270[];
extern Elem data_ov000_021d4278[];
extern Elem data_ov000_021d4280[];
extern Num data_ov000_021d4290[];
extern Route data_ov000_021d4268[];
extern u8 data_020b0580[];
}

extern "C" void func_ov000_021ceec4(Actor *self) {
    switch (M2C_FIELD(self, s8 *, 0xBCA)) {
    case -1:
        break;
    case 0:
        func_0205a3dc(self);
        if (func_ov000_021cf1b4(self) == 0) {
            func_0205a3ec(self);
            M2C_FIELD(self, s8 *, 0xBCA) = 1;
        }
        break;
    case 1:
        M2C_FIELD(self, s8 *, 0xBCB) = func_0202c0c8(0, 3);
            func_0206ecd0(M2C_FIELD(self, Path **, 0x9AC), 0);
            func_0206ecfc(M2C_FIELD(self, Path **, 0x9AC), data_ov000_021d4268[M2C_FIELD(self, s8 *, 0xBCB)].p[0], data_ov000_021d4278[M2C_FIELD(self, s8 *, 0xBCB)].v, data_ov000_021d4280[M2C_FIELD(self, s8 *, 0xBCB)].v, data_ov000_021d4270[M2C_FIELD(self, s8 *, 0xBCB)].v);
            func_0206ecf4(M2C_FIELD(self, Path **, 0x9AC), data_ov000_021d4290[M2C_FIELD(self, s8 *, 0xBCB)].v);
            func_0202ec9c(data_020b0580, 0x13, 2, 0x7F, 0);
        M2C_FIELD(self, s8 *, 0xBCA) = 2;
        break;
    case 2:
        M2C_FIELD(self, s32 *, 0x1B4) = M2C_FIELD(self, s32 *, 0x1A8);
        func_0206ed5c(M2C_FIELD(self, Path **, 0x9AC));
        func_0206ed48(M2C_FIELD(self, Path **, 0x9AC), &M2C_FIELD(self, s32 *, 0x1A8), &M2C_FIELD(self, s32 *, 0x1AC));
        if (M2C_FIELD(self, s32 *, 0x1B4) <= M2C_FIELD(self, s32 *, 0x1A8)) { M2C_FIELD(self, u8 *, 0x9B7) = 0; } else { M2C_FIELD(self, u8 *, 0x9B7) = 1; }
        M2C_FIELD(self, u8 *, 0x9B6) = 1;
        if (M2C_FIELD(self, Path **, 0x9AC)->progress >= 0x1000) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, s8 *, 0xBCA) = 3;
        }
        break;
    case 3:
        func_0205a3dc(self);
        if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x64) {
            if (func_ov000_021cf1b4(self) == 0) {
                func_0205a3ec(self);
                M2C_FIELD(self, s8 *, 0xBCA) = -1;
            }
        }
        break;
    }
    if (M2C_FIELD(self, s8 *, 0xBCA) != -1) {
        for (u16 i = 0; (s32) i < 6; i++) {
            if (((void **) ((u8 *) self + 0xBD0))[i] != 0) {
                func_0205878c(((void **) ((u8 *) self + 0xBD0))[i], *(s32 *) ((u8 *) self + data_ov000_021d4268[M2C_FIELD(self, s8 *, 0xBCB)].order[i] * 8 + 0x9B8), *(s32 *) ((u8 *) self + data_ov000_021d4268[M2C_FIELD(self, s8 *, 0xBCB)].order[i] * 8 + 0x9BC), 0);
            }
        }
    }
    if (M2C_FIELD(self, u8 *, 0x9B6) != 0) {
        for (u16 i = 0x3F; i >= 1; i--) {
            ((Pair *) ((u8 *) self + 0x9B8))[i] = ((Pair *) ((u8 *) self + 0x9B8))[i - 1];
        }
        func_02058838(self, (Pair *) ((u8 *) self + 0x9B8));
    }
    if (M2C_FIELD(self, u8 *, 0x9B5) == 0) {
        if (M2C_FIELD(self, u8 *, 0x9B7) != 0) {
            self->v39(0xD, 0x1000);
        } else {
            self->v39(0xC, 0x1000);
        }
    }
}
