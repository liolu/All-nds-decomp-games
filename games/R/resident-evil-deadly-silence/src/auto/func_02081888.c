/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 padC[0x24];
    s32 x;
    s32 y;
    s32 z;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4A];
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
    u8 pad0[8];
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
void func_0208358c(Actor *, u32);
void func_02083e48(Actor *);
void func_020814c4(Actor *);
void func_02083484(Actor *);
void func_02081834(Actor *);
void func_02083054(Actor *);
void func_02081734(Actor *);
void func_02081008(Actor *);
void func_020817c4(Actor *);
void func_02082ab4(Actor *);
void func_02082a10(Actor *);
void func_02080f00(Actor *);
void func_0208259c(Actor *);
void func_020826a8(Actor *);
void func_02082750(Actor *);
void func_02081208(Actor *);
Node *func_02084984(u32);
u32 func_020849ac(Actor *);
s32 func_02084708(Actor *);
void func_020847e0(Actor *);
void func_02084694(Actor *);
s32 func_02080978(s32);
s32 func_02084afc(Actor *);
s32 func_02083da8(Actor *);
void func_02080a08(Actor *);
void func_02083670(Actor *);

typedef struct {
    f32 hp;
    f32 unk4;
    f32 unk8;
} Stats;

extern Stats data_0212deac[];

void func_02081888(Actor *actor) {
    Entity *entity;

    func_02084184(actor);
    func_02083f84(actor);
    actor->unk7_7 = 0;
    if (!(actor->flags5 & 3)) {
        actor->unk9C = 2;
    }
    if (actor->entity->state == 0x80 && ((actor->unk44 & 2) || (actor->unk44 & 8))) {
        actor->unk1D4 += actor->hit->damage;
        entity = actor->entity;
        if (230.0f * data_0212deac[entity->type].hp <= (f32) actor->unk1D4) {
            entity->hp = 0;
            func_0208358c(actor, 5);
            actor->entity->sub = 11;
            func_02083e48(actor);
        }
    }
    do {
        actor->unk7_1 = 0;
        switch (actor->entity->state) {
            case 0:
                func_020814c4(actor);
                break;
            case 1:
                func_02083484(actor);
                break;
            case 2:
                func_02081834(actor);
                break;
            case 3:
            case 12:
                func_02083054(actor);
                break;
            case 4:
                func_02081734(actor);
                break;
            case 5:
            case 6:
                func_02081008(actor);
                break;
            case 7:
                func_020817c4(actor);
                break;
            case 8:
                func_02082ab4(actor);
                break;
            case 9:
                func_02082a10(actor);
                break;
            case 14:
                func_02080f00(actor);
                break;
            case 15:
                func_0208259c(actor);
                break;
            case 16:
                func_020826a8(actor);
                break;
            case 0x80:
                func_02082750(actor);
                break;
            case 0x81:
                func_02081208(actor);
                break;
        }
        if (actor->entity->step == 0xFF) {
            switch (actor->entity->state) {
                case 0:
                case 9:
                    if ((func_02084984(func_020849ac(actor))->unk1 & 0xF) == 4) {
                        if (actor->unk7_2) {
                            func_0208358c(actor, 12);
                            actor->entity->sub = 1;
                            actor->unk7_2      = 0;
                        } else {
                            switch (actor->unk1C8) {
                                case 4:
                                    func_0208358c(actor, 0x81);
                                    actor->entity->sub = actor->unk1C8;
                                    break;
                                case 6:
                                    func_0208358c(actor, 0x80);
                                    actor->entity->sub = 0x18;
                                    break;
                                default:
                                    func_0208358c(actor, 3);
                                    actor->entity->sub = actor->unk1C8;
                                    break;
                            }
                        }
                    } else if (func_02084708(actor) == 0) {
                        func_0208358c(actor, 0);
                    } else {
                        func_0208358c(actor, 2);
                    }
                    break;
                case 1:
                case 2:
                case 15:
                    switch (func_02084984(func_020849ac(actor))->unk1 & 0xF) {
                        case 0:
                            break;
                        case 3:
                            func_020847e0(actor);
                            if (func_02084708(actor) == 0) {
                                func_0208358c(actor, 0);
                            } else {
                                func_02084694(actor);
                                func_0208358c(actor, 2);
                            }
                            break;
                        case 1:
                        case 2:
                            func_020847e0(actor);
                            if (func_02084708(actor) == 0) {
                                func_0208358c(actor, 0);
                            } else {
                                func_0208358c(actor, 2);
                            }
                            break;
                        case 4:
                            func_020847e0(actor);
                            func_0208358c(actor, 0);
                            break;
                        case 5:
                            break;
                    }
                    break;
                case 3:
                case 12:
                case 0x81:
                    if (func_02080978(actor->entity->sub) == 0) {
                        actor->unk1CC = 1;
                    } else {
                        actor->unk1CC = 0;
                    }
                    func_0208358c(actor, 0);
                    break;
                case 14:
                    func_0208358c(actor, 2);
                    break;
                case 5:
                    func_0208358c(actor, 8);
                    break;
                case 7:
                    func_02084694(actor);
                    func_0208358c(actor, 2);
                    break;
                case 4:
                    if (actor->unk1C8 == 7) {
                        func_0208358c(actor, 3);
                        actor->unk1C8      = 8;
                        actor->entity->sub = actor->unk1C8;
                        break;
                    } else if (actor->unk1C8 == 8) {
                        actor->unk1D0++;
                        func_0208358c(actor, 3);
                        if (actor->unk1D0 >= 1) {
                            actor->unk1C8      = 9;
                            actor->entity->sub = actor->unk1C8;
                            actor->unk1D0      = 0;
                        } else {
                            func_0208358c(actor, 3);
                            actor->unk1C8      = 8;
                            actor->entity->sub = actor->unk1C8;
                        }
                        break;
                    }
                case 8:
                    actor->unk1D0 = 0;
                    if (func_02084afc(actor) != 0) {
                        func_0208358c(actor, 7);
                    } else if ((func_02084984(actor->node)->unk1 & 0xF) == 4) {
                        func_0208358c(actor, 0);
                        actor->unk1CC = 0;
                    } else {
                        func_0208358c(actor, 2);
                    }
                    break;
                case 16:
                    func_02083da8(actor);
                    break;
                case 0x80:
                    func_0208358c(actor, 3);
                    actor->unk1C8      = 6;
                    actor->entity->sub = actor->unk1C8;
                    break;
            }
        }
    } while (actor->unk7_1);
    func_02080a08(actor);
    func_02083670(actor);
}
