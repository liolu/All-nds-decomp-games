/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x34];
    u32 b0 : 14;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 b20 : 1;
    u32 b21 : 2;
    u32 b23 : 1;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 b26 : 1;
    u32 b27 : 1;
    u32 b28 : 1;
    u32 b29 : 1;
    u8 pad1[0x3A - 0x38];
    u16 power;
    u8 pad2[0x78 - 0x3C];
    s32 kind;
} Attack;

typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 b4 : 1;
    u16 b5 : 1;
    u16 b6 : 1;
} Weak;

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
    virtual s32 m112(Attack *attack, s32 flag);
    u8 pad0[0x40 - 4];
    s32 state;
    u8 pad1[0x550 - 0x44];
    s32 damage;
    u8 pad2[0x766 - 0x554];
    Weak weak;
};

extern "C" {
void func_0205f220(...);
s32 func_020597c4(...);
s32 func_020597d4(...);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_02067374(Actor *actor, void *other, Attack *attack, void *target) {
    s32 rate;

    func_0205f220(actor, other, attack, target);
    actor->damage = actor->m112(attack, 0);
    if ((u32) (attack->kind - 10) <= 1) {
        actor->damage *= 2;
    } else if (attack->kind == 6) {
        if (func_020597c4(actor) == 4) {
            if (func_020597d4(actor) != 1 && actor->state != 8) {
                actor->damage *= 2;
            }
        }
    } else if (attack->kind == 8) {
        actor->damage = attack->power << 12;
    }
    rate = 100;
    if (attack->b29 && actor->weak.b0) {
        rate += 50;
    }
    if (attack->b28 && actor->weak.b1) {
        rate += 50;
    }
    if (attack->b27 && actor->weak.b2) {
        rate += 50;
    }
    if (attack->b26 && actor->weak.b3) {
        rate += 50;
    }
    if (attack->b25 && actor->weak.b4) {
        rate += 50;
    }
    if (attack->b24 && actor->weak.b5) {
        rate += 50;
    }
    if (attack->b23 && actor->weak.b6) {
        rate += 50;
    }
    if (attack->b20 && actor->weak.b0) {
        rate += 50;
    }
    if (attack->b19 && actor->weak.b1) {
        rate += 50;
    }
    if (attack->b18 && actor->weak.b2) {
        rate += 50;
    }
    if (attack->b17 && actor->weak.b3) {
        rate += 50;
    }
    if (attack->b16 && actor->weak.b4) {
        rate += 50;
    }
    if (attack->b24 && actor->weak.b5) {
        rate += 50;
    }
    if (attack->b15 && actor->weak.b5) {
        rate += 100;
    }
    if (attack->b14 && actor->weak.b6) {
        rate += 50;
    }
    actor->damage = FxMul(actor->damage, (rate << 12) / 100);
    return actor->damage;
}
}
