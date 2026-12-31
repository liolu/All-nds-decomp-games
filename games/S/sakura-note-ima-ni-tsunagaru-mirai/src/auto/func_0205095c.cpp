/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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
    virtual s32 g48();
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
    virtual void s11c(s32 a, s32 b);
    virtual s32 g120(s32 a);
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
    virtual void v2dc();
    virtual void v2e0();
    virtual void d185();
    virtual void v2e8();
    virtual void v2ec();
    virtual void d188();
    virtual void v2f4();
    virtual void v2f8();
    virtual void d191();
    virtual void d192();
    virtual void d193();
    virtual void d194();
    virtual void v30c();
    virtual void v310();
    virtual void d197();
    virtual void d198();
    virtual void d199();
    virtual s32 g320();
    virtual void d201();
    virtual void d202();
    virtual s32 g32c();
};

extern "C" {

s32 func_0202abf8(void *script, s32 index);
void func_0202ae80(void *script, s32 value);
Actor *func_020565f4(void *mgr);
s32 func_02057e2c(Actor *actor);
void func_02057e44(Actor *actor, s32 value);
void func_02059624(Actor *actor, u16 value);
void func_0206802c(Actor *actor);
void func_02068070(Actor *actor);
void func_020680c8(Actor *actor, s32 value);
void func_02068108(Actor *actor, s32 value);
extern u8 data_021c1518[];

s32 func_0205095c(void *script) {
    Actor *actor = func_020565f4(data_021c1518);
    s32 result = 0;

    switch (func_0202abf8(script, 0)) {
    case 0:
        if (func_0202abf8(script, 1) != 0) {
            actor->v2dc();
            actor->v30c();
        } else {
            actor->v2e0();
            actor->v310();
        }
        break;
    case 1:
        switch (func_0202abf8(script, 1)) {
        case 0: {
            s32 base = func_02057e2c(actor);
            func_02068108(actor, base + ((func_0202abf8(script, 2) * 10) << 12));
            break;
        }
        case 1: {
            s32 base = actor->g48();
            func_02057e44(actor, base + ((func_0202abf8(script, 2) * 10) << 12));
            break;
        }
        case 2:
            func_02068108(actor, (func_0202abf8(script, 2) * 10) << 12);
            break;
        case 3:
            func_020680c8(actor, func_0202abf8(script, 2));
            break;
        case 4:
            actor->s11c(0, func_0202abf8(script, 2));
            break;
        case 5:
            actor->s11c(9, func_0202abf8(script, 2));
            break;
        case 6:
            actor->s11c(4, func_0202abf8(script, 2));
            break;
        }
        break;
    case 2:
        switch (func_0202abf8(script, 1)) {
        case 0:
            result = func_02057e2c(actor) >> 12;
            if (result != 0) {
                result = result / 10;
            }
            break;
        case 1:
            result = actor->g48() >> 12;
            if (result != 0) {
                result = result / 10;
            }
            break;
        case 2:
            result = actor->g120(0);
            break;
        case 3:
            result = actor->g120(9);
            break;
        case 4:
            result = actor->g120(4);
            break;
        case 5:
            result = actor->g32c();
            break;
        case 6:
            result = actor->g320();
            break;
        }
        break;
    case 3:
        if (func_0202abf8(script, 1) != 0) {
            actor->v2e8();
        } else {
            actor->v2ec();
        }
        break;
    case 4:
        if (func_0202abf8(script, 1) != 0) {
            actor->v2f4();
        } else {
            actor->v2f8();
        }
        break;
    case 5:
        func_02059624(actor, func_0202abf8(script, 1));
        break;
    case 6:
        if (func_0202abf8(script, 1) != 0) {
            func_0206802c(actor);
        } else {
            func_02068070(actor);
        }
        break;
    }
    func_0202ae80(script, result);
    return 1;
}
}
