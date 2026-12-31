/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ground {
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
    virtual s32 m21();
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
    virtual void m39(s32 a, s32 b);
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
    virtual void m52(s32 a, s32 b);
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
    virtual s32 m72(s32 a);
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
    virtual void m175(s32 a);
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void m180(s32 a, s32 b);
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual void d191();
    virtual void d192();
    virtual void d193();
    virtual s32 m194();
    u8 pad0[0x34 - 4];
    Ground *ground;
    u8 pad1[0x67C - 0x38];
    u32 state;
    u8 pad2[0x68C - 0x680];
    s32 count;
    u8 pad3[0x6D0 - 0x690];
    s32 wait;
    u8 pad4[0x790 - 0x6D4];
    u32 f0 : 13;
    u32 female : 1;
    u8 pad5[0x7BC - 0x794];
    s32 unk7BC;
    u8 pad6[0x7E4 - 0x7C0];
    s32 voice;
};

extern "C" {
s32 func_0205d1e8(...);
void func_0205c264(...);
void func_0205f12c(...);
s32 func_0205a624(...);
s32 func_020591f8(...);
s32 func_0205924c(...);
s32 func_0202ec9c(...);
void func_0205c258(...);
s32 func_02058720(...);
s32 func_020443f4(...);
s32 func_0202c0c8(...);
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

void func_0206a770(Actor *actor) {
    func_0205d1e8(actor);
    switch (actor->state) {
    case 0:
        actor->unk7BC = 0;
        return;
    case 6:
        func_0205c264(actor);
        return;
    case 1:
        if (actor->m194() != 0) {
            actor->voice = -1;
        } else {
            actor->m180(0, 0);
        }
        if (actor->voice != -1) {
            actor->state = 4;
            return;
        }
        actor->count = 0;
        actor->m175(0);
        func_0205f12c(actor, 1);
        actor->m52(func_0205a624(actor, 4, 0x38000, 1, 1), 1);
        actor->state = 2;
        return;
    case 2: {
        s32 r = func_0202c0c8(0, 100);
        s32 kind;

        if (r >= 80) {
            kind = 2;
        } else if (r >= 40) {
            kind = 7;
        } else {
            kind = 8;
        }
        actor->m39((u16) (func_0205924c(actor, func_020591f8(actor)) + kind * 8), 0x1000);
        if (actor->female) {
            func_0202ec9c(&data_020b0580, 0x18, 3, 0x7F, 0);
        } else {
            func_0202ec9c(&data_020b0580, 0xC, 1, 0x7F, 0);
        }
        actor->state = 3;
        return;
    }
    case 3:
        if (actor->ground->m21() == 1) {
            func_0205c258(actor);
        } else {
            func_0205c264(actor);
        }
        if (func_02058720(actor, 0) == 0) {
            return;
        }
        switch (actor->m72(9)) {
        case 0:
        case 1:
        default:
            actor->wait = 0x18;
            break;
        case 2:
            actor->wait = 0x16;
            break;
        case 3:
            actor->wait = 0x14;
            break;
        case 4:
            actor->wait = 0x12;
            break;
        case 5:
            actor->wait = 0x10;
            break;
        case 6:
            actor->wait = 0xE;
            break;
        case 7:
            actor->wait = 0xC;
            break;
        case 8:
            actor->wait = 9;
            break;
        }
        actor->state = 5;
        return;
    case 4:
        if (func_020443f4(&data_021c0648, actor->voice) != 0) {
            return;
        }
        actor->wait = 0;
        actor->state = 5;
        return;
    case 5:
        if (actor->wait != 0) {
            actor->wait--;
            return;
        }
        actor->m127(5);
        return;
    }
}
}
