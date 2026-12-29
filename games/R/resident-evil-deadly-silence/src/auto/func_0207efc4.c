/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 unk_0c[0x24];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 unk90;
    u8 state;
    u8 step;
    u8 sub;
    s16 hp;
} Entity;

typedef struct {
    u8 unk0;
    u8 unk1;
} Node;

typedef struct {
    u8 unk_00[8];
    u8 nodes[1];
} Path;

typedef struct {
    s16 damage;
} Hit;

typedef struct {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 unk7_0 : 1;
    u8 unk7_1 : 1;
    u8 unk7_2 : 1;
    u8 unk7_3 : 4;
    u8 unk7_7 : 1;
    u8 pad8[0x28];
    u8 path;
    u8 pathPos;
    u8 node;
    u8 pad33[0x11];
    u8 unk44;
    u8 pad45[0xB];
    Hit *hit;
    u8 pad54[0x48];
    u8 unk9C;
    u8 pad9D[0x12B];
    s32 unk1C8;
    s32 unk1CC;
    s32 unk1D0;
    s32 unk1D4;
    u16 unk1D8;
} Actor;

void func_02084184(Actor *);
void func_02083f84(Actor *);
void func_0207e88c(Actor *);
void func_02083484(Actor *);
void func_020830e0(Actor *);
void func_0207ec5c(Actor *);
void func_02082e60(Actor *);
void func_02082db0(Actor *);
void func_02082ce0(Actor *);
void func_02082b70(Actor *);
void func_02082ab4(Actor *);
void func_02082a10(Actor *);
void func_0207ef5c(Actor *);
void func_0207eaa4(Actor *);
void func_0208259c(Actor *);
void func_020826a8(Actor *);
void func_0207eb98(Actor *);
s32 func_0207e64c(Actor *);
void func_0208358c(Actor *, u32);
s32 func_02084708(Actor *);
Node *func_02084984(u32);
void func_02084694(Actor *);
u32 func_020849ac(Actor *);
void func_020847e0(Actor *);
void func_02084810(u32, u8);
Path *func_0208495c(u8);
s32 func_02083da8(Actor *);
void func_02083670(Actor *);

void func_0207efc4(Actor *actor) {
    func_02084184(actor);
    func_02083f84(actor);
    actor->unk7_7 = 0;
    do {
        actor->unk7_1 = 0;
        switch (actor->entity->state) {
            case 0:
                func_0207e88c(actor);
                break;
            case 1:
                func_02083484(actor);
                break;
            case 2:
                func_020830e0(actor);
                break;
            case 3:
                func_0207ec5c(actor);
                break;
            case 12:
                func_0207ec5c(actor);
                break;
            case 4:
                func_02082e60(actor);
                break;
            case 5:
                func_02082db0(actor);
                break;
            case 6:
                func_02082ce0(actor);
                break;
            case 7:
                func_02082b70(actor);
                break;
            case 8:
                func_02082ab4(actor);
                break;
            case 9:
                func_02082a10(actor);
                break;
            case 11:
                func_0207ef5c(actor);
                break;
            case 14:
                func_0207eaa4(actor);
                break;
            case 15:
                func_0208259c(actor);
                break;
            case 16:
                func_020826a8(actor);
                break;
            case 0x80:
                func_0207eb98(actor);
                break;
        }
        if (actor->entity->step == 0xFF) {
            switch (actor->entity->state) {
                case 0:
                    if (actor->unk1CC == 4 || func_0207e64c(actor) != 0) {
                        func_0208358c(actor, 0x80);
                    } else {
                        func_0208358c(actor, 0);
                    }
                    break;
                case 9:
                    if (func_02084708(actor) == 0) {
                        func_0208358c(actor, 9);
                    } else {
                        if ((func_02084984(actor->node)->unk1 & 0xF) == 3) {
                            actor->unk1CC = 1;
                        }
                        func_0208358c(actor, 2);
                    }
                    break;
                case 15:
                    func_02084694(actor);
                case 1:
                case 2:
                case 14:
                    switch (func_02084984(func_020849ac(actor))->unk1 & 0xF) {
                        case 0:
                            break;
                        case 3:
                            func_020847e0(actor);
                            if (func_02084708(actor) == 0) {
                                func_0208358c(actor, 9);
                            } else {
                                func_02084694(actor);
                                func_0208358c(actor, 2);
                                actor->unk1CC = 1;
                            }
                            break;
                        case 1:
                        case 2:
                            func_020847e0(actor);
                            if (func_02084708(actor) == 0) {
                                func_0208358c(actor, 9);
                            } else {
                                func_0208358c(actor, 2);
                            }
                            break;
                        case 4:
                            func_020847e0(actor);
                            func_02084810(func_0208495c(actor->path)->nodes[actor->pathPos - 1], actor->index);
                            if (func_0207e64c(actor) != 0) {
                                func_0208358c(actor, 0x80);
                            } else {
                                func_0208358c(actor, 0);
                            }
                            break;
                        case 5:
                            break;
                    }
                    break;
                case 12:
                    func_020847e0(actor);
                case 3:
                    actor->pathPos--;
                    actor->entity->angle = 0;
                    func_0208358c(actor, 15);
                    break;
                case 4:
                    func_0208358c(actor, 15);
                    break;
                case 11:
                    func_020847e0(actor);
                    actor->pathPos--;
                    if (!(actor->flags5 & 1)) {
                        func_0208358c(actor, 15);
                        break;
                    }
                case 5:
                    func_0208358c(actor, 8);
                    break;
                case 7:
                    func_0208358c(actor, 2);
                    break;
                case 8:
                    func_0208358c(actor, 15);
                    break;
                case 16:
                    func_02083da8(actor);
                    break;
                case 0x80:
                    func_0208358c(actor, 12);
                    if (actor->unk7_2) {
                        actor->entity->sub = 0;
                        actor->unk7_2      = 0;
                    } else {
                        actor->entity->sub = 1;
                    }
                    break;
            }
        }
    } while (actor->unk7_1);
    func_02083670(actor);
}
