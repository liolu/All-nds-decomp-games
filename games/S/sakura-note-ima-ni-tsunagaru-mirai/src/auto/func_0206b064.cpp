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
    virtual void m43(s32 a);
    virtual void m44();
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
    virtual void m130();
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
    virtual void m183();
    virtual void d184();
    virtual void d185();
    virtual void m186();
    virtual void d187();
    virtual void d188();
    virtual void m189();
    u8 pad0[0x354 - 4];
    u8 moving;
    u8 pad1[0x67C - 0x355];
    u32 state;
    u8 pad2[0x6D8 - 0x680];
    s32 timer;
    u8 pad3[0x790 - 0x6DC];
    u32 f0 : 13;
    u32 female : 1;
    u8 pad4[0x7E0 - 0x794];
    s32 voice;
};

typedef struct {
    u8 pad0[0x1C];
    u32 f0 : 10;
    u32 busy : 1;
    u8 pad1[0x90 - 0x20];
    s8 x;
    s8 y;
    s8 z;
} Sys;

typedef struct {
    u8 pad[0x3148];
    u32 flags;
} Screen;

typedef struct {
    u8 pad[0x11C];
    s32 id;
} Voice;

extern "C" {
void func_0205c280(...);
s32 func_0202ec9c(...);
void func_02057b64(...);
void func_0205f68c(...);
void func_0205f6c8(...);
s32 func_02056b4c(...);
void func_0202ee00(...);
void func_02031348(...);
void func_020313a4(...);
s32 func_02031400(...);
void func_0205326c(...);
void func_02068070(...);
void func_020684d0(...);
void func_02055c94(...);
void func_02055b8c(...);
void func_020411ec(...);
s32 func_020443f4(...);
void *_Znwm(s32 size);
void func_0205c800(...);
extern M2C_UNK data_020a3b70;
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;
extern Screen *data_021c1500;
extern Sys data_021c1518;

void func_0206b064(Actor *actor) {
    switch (actor->state) {
    case 0:
        actor->m183();
        actor->m186();
        actor->m189();
        return;
    case 1: {
        s32 se;

        func_0205c280(actor, 0);
        actor->m43(1);
        actor->m39(0x21, 0x800);
        if (actor->female) {
            func_0202ec9c(&data_020b0580, 0x18, 6, 0x7F, 0);
        } else {
            func_0202ec9c(&data_020b0580, 0xC, 3, 0x7F, 0);
        }
        func_02057b64(actor, 1);
        func_0205f68c(actor, 2);
        func_0205f6c8(actor, 0);
        actor->timer = 0;
        actor->moving = 1;
        se = func_02056b4c(&data_021c1518);
        if (se != 0) {
            func_0202ee00(&data_020b0580, se, 0, 0x78);
        }
        func_02031348(0xF0, -0x10);
        func_020313a4(0xF0, -0x10);
        actor->state = 2;
        return;
    }
    case 2: {
        s32 x;
        s32 y;
        s32 z;
        Voice *voice;

        if (func_02031400() != 0) {
            return;
        }
        data_021c1500->flags |= 1;
        data_021c1500->flags |= 0x20;
        func_0205326c(data_021c1500, 0, 0);
        func_02068070(actor);
        func_020684d0(actor);
        actor->m44();
        data_021c1518.busy = 1;
        func_02055c94(&data_021c1518, -1, 0);
        func_02055b8c(&data_021c1518, -1, 0);
        x = data_021c1518.x;
        y = data_021c1518.y;
        z = data_021c1518.z;
        voice = (Voice *) _Znwm(0x12C);
        if (voice != 0) {
            func_020411ec(voice, 0xA43, &data_020a3b70, x, y, z, actor->female, 1);
        }
        actor->voice = voice->id;
        actor->state = 3;
        return;
    }
    case 3:
        if (func_020443f4(&data_021c0648, actor->voice) == 0) {
            actor->state = 4;
        }
        return;
    case 4:
        actor->state = 5;
        return;
    case 5:
        actor->m130();
        func_0205c800(actor, 0x18);
        break;
    case 6:
        break;
    }
}
}
