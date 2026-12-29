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
void func_02083544(Actor *);
void func_02083484(Actor *);
void func_020830e0(Actor *);
void func_02083054(Actor *);
void func_0207d1e4(Actor *);
void func_02082e60(Actor *);
void func_0207cffc(Actor *);
void func_02082ce0(Actor *);
void func_02082b70(Actor *);
void func_02082ab4(Actor *);
void func_02082a10(Actor *);
void func_0207d0bc(Actor *);
void func_0208259c(Actor *);
void func_020826a8(Actor *);
void func_0207cf4c(Actor *);
s32 func_02084708(Actor *);
void func_0208358c(Actor *, u32);
void func_02084694(Actor *);
Node *func_02084984(u32);
u32 func_020849ac(Actor *);
void func_020847e0(Actor *);
void func_02084810(u32, u8);
Path *func_0208495c(u8);
s32 func_0207cea8(void);
s32 func_02088604(void);
s32 func_02084c68(s32);
s32 func_0207ce5c(Actor *);
s32 func_02083da8(Actor *);
void func_02083670(Actor *);

void func_0207d24c(Actor *actor) {
    func_02084184(actor);
    func_02083f84(actor);
    do {
        actor->unk7_1 = 0;
        switch (actor->entity->state) {
            case 0:
                func_02083544(actor);
                break;
            case 1:
                func_02083484(actor);
                break;
            case 2:
                func_020830e0(actor);
                break;
            case 3:
                func_02083054(actor);
                break;
            case 12:
                func_0207d1e4(actor);
                break;
            case 4:
                func_02082e60(actor);
                break;
            case 5:
                func_0207cffc(actor);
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
            case 14:
                func_0207d0bc(actor);
                break;
            case 15:
                func_0208259c(actor);
                break;
            case 16:
                func_020826a8(actor);
                break;
            case 0x81:
                func_0207cf4c(actor);
                break;
        }
        if (actor->entity->step == 0xFF) {
            switch (actor->entity->state) {
                case 0:
                case 9:
                    if (func_02084708(actor) == 0) {
                        func_0208358c(actor, 0);
                    } else {
                        func_02084694(actor);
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
                            func_02084810(func_0208495c(actor->path)->nodes[actor->pathPos - 1], actor->index);
                            if (actor->unk7_2 && func_0207cea8() != 0) {
                                func_0208358c(actor, 12);
                                actor->entity->sub = 1;
                                actor->unk7_2      = 0;
                            } else {
                                func_0208358c(actor, 3);
                                actor->entity->sub = 0;
                            }
                            break;
                        case 5:
                            break;
                    }
                    break;
                case 3:
                case 12:
                    if (func_02088604() == 5) {
                        func_0208358c(actor, 3);
                        actor->entity->sub = 0;
                    } else {
                        func_0208358c(actor, 7);
                        actor->unk1D0 = 1;
                    }
                    break;
                case 5:
                case 14:
                    func_0208358c(actor, 8);
                    break;
                case 7:
                case 0x81:
                    func_02084694(actor);
                    func_0208358c(actor, 2);
                    actor->unk1D0 = 0;
                    break;
                case 8:
                    if (func_02084c68(actor->entity->angle) < 0x400) {
                        func_0208358c(actor, 0x81);
                        break;
                    }
                    actor->unk1D0 = 1;
                case 4:
                    if (func_0207ce5c(actor) != 0) {
                        func_0208358c(actor, 7);
                        actor->unk1D0 = 1;
                    } else {
                        func_0208358c(actor, 2);
                        actor->unk1D0 = 0;
                    }
                    break;
                case 16:
                    if (func_02083da8(actor) != 0) {
                        actor->entity->sub = 0x13;
                    }
                    break;
            }
        }
    } while (actor->unk7_1);
    func_02083670(actor);
}
