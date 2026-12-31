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
    u8 pad0[0x34];
    Ground *ground;
    u8 pad1[0x270 - 0x38];
    s32 other;
    u8 pad2[0x788 - 0x274];
    s32 se;
    s16 surface;
    s16 wait;
};

typedef struct {
    s32 unk0;
    s32 mode;
} G;

extern "C" {
void func_0202ee88(...);
s32 func_02009c10(...);
s32 func_02057d24(...);
s32 func_02057fa0(...);
s32 func_020589b0(...);
s32 func_020596d8(...);
s32 func_0202ec9c(...);
extern M2C_UNK data_020b0580;
extern G data_021c0648;

void func_02066f04(Actor *actor) {
    s32 bright;
    s32 type;
    s32 kind;

    if (data_021c0648.mode == 6) {
        actor->wait = 0;
        func_0202ee88(&data_020b0580, actor->se);
        return;
    }
    bright = func_02009c10(0x0400006C);
    if (actor->wait != 0) {
        actor->wait--;
    }
    if (func_02057d24(actor) != 0) {
        return;
    }
    if (func_02057fa0(actor) != 1) {
        return;
    }
    if (func_020589b0(actor) == 0) {
        return;
    }
    if (bright == -16 && bright == 16) {
        return;
    }
    if (actor->other != -1 || actor->wait != 0) {
        return;
    }
    type = actor->ground->m21();
    kind = func_020596d8(actor);
    switch (actor->surface) {
    case 0:
        if ((u16) (kind + 0xFFFF) > 1) {
            return;
        }
        if (type != 0 && type != 4) {
            return;
        }
        func_0202ee88(&data_020b0580, actor->se);
        actor->se = func_0202ec9c(&data_020b0580, 1, 0, 0x3F, 0);
        actor->wait = 12;
        return;
    case 1:
        if (kind == 2) {
            if (type != 0 && type != 2) {
                return;
            }
            func_0202ee88(&data_020b0580, actor->se);
            actor->se = func_0202ec9c(&data_020b0580, 2, 0, 0x3F, 0);
            actor->wait = 12;
            return;
        }
        if (kind == 1) {
            if (type != 0 && type != 3) {
                return;
            }
            func_0202ee88(&data_020b0580, actor->se);
            actor->se = func_0202ec9c(&data_020b0580, 2, 0, 0x3F, 0);
            actor->wait = 12;
            return;
        }
        return;
    case 2:
        if (kind == 2) {
            if (type != 1) {
                return;
            }
            func_0202ee88(&data_020b0580, actor->se);
            actor->se = func_0202ec9c(&data_020b0580, 3, 0, 0x3F, 0);
            actor->wait = 12;
            return;
        }
        if (kind == 1) {
            if (type != 1 && type != 3) {
                return;
            }
            func_0202ee88(&data_020b0580, actor->se);
            actor->se = func_0202ec9c(&data_020b0580, 3, 0, 0x3F, 0);
            actor->wait = 12;
            return;
        }
        return;
    case 3:
    default:
        if ((u16) (kind + 0xFFFF) > 1) {
            return;
        }
        if (type != 0 && type != 4) {
            return;
        }
        func_0202ee88(&data_020b0580, actor->se);
        actor->se = func_0202ec9c(&data_020b0580, 0x3C, 0, 0x3F, 0);
        actor->wait = 12;
        return;
    }
}
}
