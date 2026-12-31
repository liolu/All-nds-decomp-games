/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 x, y;
} Pair;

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
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual s32 v190();
};

extern "C" {
s32 func_0202ec9c(void *, s32, s32, s32, s32);
s32 func_0200978c(s32, s32);
void func_0205878c(Actor *, s32, s32, s32);
s32 func_0206e808(Vec3, Vec3, s32);
void func_0205f68c(Actor *, s32);
void func_0206595c(Actor *);
extern u8 data_020b0580[];
extern const s16 data_0208d014[];
extern s8 data_ov000_021d4208[];

static inline s16 T(s32 i) { return data_0208d014[i]; }
static inline s32 Angle(const Vec3 &a0, const Vec3 &b0) {
    Vec3 a = a0;
    Vec3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov000_021ceb74(Actor *self) {
    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        func_0202ec9c(data_020b0580, 0x13, 1, 0x7F, 0);
        break;
    case 1: {
        Vec3 v;
        M2C_FIELD(self, s32 *, 0x1B4) = M2C_FIELD(self, s32 *, 0x1A8);
        if (M2C_FIELD(self, s32 *, 0x1B4) <= M2C_FIELD(self, s32 *, 0x1A8)) {
            M2C_FIELD(self, u8 *, 0x9B7) = 0;
            v.x = 0x1F4000;
        } else {
            M2C_FIELD(self, u8 *, 0x9B7) = 1;
            v.x = 0x64000;
        }
        v.y = -0x50000;
        u16 angle = Angle(v, *(Vec3 *) ((u8 *) self + 0x1A8)) - 0x4000;
        s16 c = T(((u16) (angle + 0x4000) >> 4) * 2 + 1);
        s16 s = T(((u16) (angle + 0x4000) >> 4) * 2);
        M2C_FIELD(self, s32 *, 0x1A8) += Mul(c, 0x4800);
        M2C_FIELD(self, s32 *, 0x1AC) += Mul(s, 0x4800);
        func_0205878c(self, M2C_FIELD(self, s32 *, 0x1A8), M2C_FIELD(self, s32 *, 0x1AC), 0);
        M2C_FIELD(self, u8 *, 0x9B6) = 1;
        for (s32 i = 0; i < 6; i = (u16) (i + 1)) {
            if (M2C_FIELD((u8 *) self + i * 4, Actor **, 0xBD0) != 0) {
                func_0205878c(M2C_FIELD((u8 *) self + i * 4, Actor **, 0xBD0), M2C_FIELD((u8 *) self + data_ov000_021d4208[i] * 8, s32 *, 0x9B8), M2C_FIELD((u8 *) self + data_ov000_021d4208[i] * 8, s32 *, 0x9BC), 0);
            }
        }
        if (func_0206e808(*(Vec3 *) ((u8 *) self + 0x1A8), v, 0x14000) != 0) {
            if (self->v190() == 0) {
                func_0205f68c(self, 1);
                M2C_FIELD(self, s32 *, 0x8D4) = 1;
                func_0206595c(self);
            }
        }
        break;
    }
    case 6:
        break;
    }
}
}
