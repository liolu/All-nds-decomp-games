/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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
    virtual s32 m70();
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
    virtual void m35(s32 x, s32 y);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void m41(s32 a, s32 b);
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
    virtual s32 m59();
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
    virtual void m127(s32 a);
    u8 pad0[0x67C - 4];
    u32 state;
    u8 pad1[0x68C - 0x680];
    s32 goal;
    u8 pad2[0x6D0 - 0x690];
    s32 time;
    u8 pad3[0x854 - 0x6D4];
    s32 hp;
};

extern "C" {
s32 func_0205d1e8(...);
void func_0206369c(...);
s32 func_0205a910(...);
s32 func_0205a838(...);
Target *func_02008a40(...);
s32 func_02063558(...);
s32 func_020591f8(...);
s32 func_02063a04(...);
s32 func_020635b8(...);
s32 func_0206396c(...);
s32 func_0205c278(...);
s32 func_02062b98(...);
void func_020591d4(...);
s32 func_020590d0(...);
s32 func_0205ba6c(...);
void func_0206392c(...);
void func_0205c280(...);
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209489c;

void func_02064644(Actor *actor) {
    if (func_0205d1e8(actor) == 0) {
        Target *target;

        if (actor->hp <= 0) {
            func_0206369c(actor);
            actor->m127(1);
            return;
        }
        if (func_0205a910(actor) == 0 || func_0205a838(actor, func_0205a910(actor), 1) == 0) {
            func_0206369c(actor);
            actor->m127(1);
            return;
        }
        target = (Target *) func_0205a910(actor);
        if (target != 0) {
            target = func_02008a40(target, &data_020940d0, &data_0209489c, -1);
        }
        if (target == 0 || target->m70() == 0) {
            actor->m127(1);
            return;
        }
    }
    switch (actor->state) {
    case 1:
        actor->state = 2;
        return;
    case 2:
        actor->time = 0;
        actor->goal = func_02063558(actor);
        actor->state = 3;
        return;
    case 3: {
        s32 anim = func_020591f8(actor);
        s32 next = func_02063a04(actor);

        if (next >= 0) {
            actor->goal = next;
            actor->state = 4;
        } else if (func_0206396c(actor, func_020635b8(actor, actor->goal), 0) != 0) {
            if (func_0205c278(actor) != 0) {
                actor->state = 4;
            } else {
                func_020591d4(actor, func_02062b98(actor));
                actor->m41(0, 0x1000);
            }
        } else {
            s32 x = 0;
            s32 y = 0;

            if (actor->time % 3 == 0) {
                anim = func_02062b98(actor);
            }
            func_0205ba6c(actor, func_020590d0(actor, anim), &x, &y, 0, 0x800, 0, 0xE, 0, 0, 0);
            if (x == 0 && y == 0) {
                func_020591d4(actor, func_02062b98(actor));
                actor->m41(0, 0x1000);
            } else {
                actor->m35(x, y);
                actor->m41(2, 0x1000);
            }
        }
        if (actor->time >= 0xB4) {
            actor->state = 2;
        }
        return;
    }
    case 4:
        actor->state = 1;
        func_0206392c(actor, func_020635b8(actor, actor->goal));
        func_0205c280(actor, actor->m59());
        return;
    case 0:
    case 5:
    case 6:
        return;
    }
}
}
