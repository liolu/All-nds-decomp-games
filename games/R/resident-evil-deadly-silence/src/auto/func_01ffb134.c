/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    u8 flags;
    u8 type;
    u8 padA[0x26];
    s32 x;
    s32 y;
    s32 z;
    s16 oldX;
    s16 oldY;
    s16 oldZ;
    u8 pad42[2];
    s16 angle;
    u8 pad46[0x3C];
    u8 active;
    u8 pad83[0xD];
    u8 state;
    u8 step;
    union {
        u16 pushed;
        u8 action;
    } u;
    s16 target;
    u8 busy;
    u8 pad97[9];
    u8 boxA[8];
    u8 boxB[0xC3];
    u8 hit;
} Entity;

typedef struct {
    u8 unk_00[0xF];
    u8 paused;
    u8 unk_10[0x9F1C];
    Entity *boxes[1];
} Game;

typedef struct {
    u8 unk_00[0xD8];
    Entity *box;
} PlayerWork;

typedef struct {
    u8 unk_00[0x20];
    u16 keys;
} System;

typedef struct {
    u8 unk_00[0x44];
    u32 flags;
    u32 mode;
} Status;

typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Script;

typedef struct {
    u8 unk_00[2];
    u8 boxCount;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} World;

extern System data_0213ad98;
extern Status data_0213bdcc;
extern Script data_0213daa8;
extern Game data_02143cc0;
extern Entity data_02144c04;
extern PlayerWork data_02144cc0;
extern World data_0214bcc0;
extern Entity *data_027e000c;
s32 func_01ff9fd8(s32, s32, s32, s32);
s32 func_01ffaa8c(Entity *, s32);
s32 func_01ffaeac(Entity *, Entity *, s32);
s32 func_01ffb058(Entity *);
Entity *func_02053c74(Entity *);
Entity *func_02053d1c(void);
void func_020a31b0(void);
s32 func_020a34cc(Entity *, Entity *);
s32 func_020b5ba8(void *, void *);

/* Pushes the boxes of the room. */
void func_01ffb134(void) {
    s32 pushing;
    s32 oldX;
    s32 oldZ;
    s32 i;
    Entity *box;
    s32 x;
    s32 z;
    Entity *player;
    s32 j;
    Entity *enemy;
    Entity *first;
    Entity *other;

    pushing = 0;
    player  = &data_02144c04;
    for (i = 0; i < data_0214bcc0.room->boxCount; i++) {
        box = data_02143cc0.boxes[i];
        if (box == NULL || (!(box->flags & 1) && box->active == 0)) {
            continue;
        }
        if (data_02143cc0.paused == 0) {
            first = func_02053d1c();
            if (first != NULL) {
                enemy = first;
                do {
                    if (enemy->flags & 1) {
                        func_01ffaeac(enemy, box, 0);
                    }
                    enemy = func_02053c74(enemy);
                } while (enemy != first);
            }
            oldX = box->x;
            oldZ = box->z;
            if ((data_0213ad98.keys & 4) && player->step <= 1 && !(data_0213bdcc.mode & 0x1000000) &&
                func_01ffaeac(player, box, 1) != 0 && func_01ffb058(box) != 0) {
                box->u.pushed++;
            } else {
                box->u.pushed = 0;
            }
            if (!(box->flags & 0x20) && box->u.pushed == 9) {
                data_027e000c = box;
                if (!(box->flags & 4) && func_020b5ba8(box->boxA, box->boxB) != 0) {
                blocked:
                    box->u.pushed     = 10;
                    data_02144cc0.box = NULL;
                    pushing           = 0;
                    goto restore;
                }
                box->u.pushed     = 8;
                pushing           = 1;
                player->angle     = (player->angle + 0x200) & 0xC00;
                data_02144cc0.box = box;
                first             = func_02053d1c();
                if (first != NULL) {
                    enemy = first;
                    do {
                        if (enemy->flags & 1) {
                            x = enemy->x;
                            z = enemy->z;
                            if (func_01ffaeac(enemy, box, 1) != 0) {
                                if (enemy->type == 0x17 || enemy->type == 0x18) {
                                    if (((func_01ff9fd8(player->x, player->z, enemy->x, enemy->z) - player->angle + 0x1C0) &
                                         0xFFF) <= 0x380u) {
                                        enemy->target = -1;
                                        enemy->x      = x;
                                        enemy->z      = z;
                                    }
                                } else if (enemy->type == 7 && enemy->state == 2) {
                                    if (((func_01ff9fd8(player->x, player->z, enemy->x, enemy->z) - player->angle + 0x1C0) &
                                         0xFFF) <= 0x380u) {
                                        enemy->hit = 1;
                                        enemy->x   = x;
                                        enemy->z   = z;
                                    }
                                } else {
                                    box->u.pushed = 10;
                                }
                            }
                        }
                        enemy = func_02053c74(enemy);
                    } while (enemy != first);
                }
                for (j = 0; j < data_0214bcc0.room->boxCount; j++) {
                    other = data_02143cc0.boxes[j];
                    if ((other->flags & 1) && box != other && func_020a34cc(other, box) != 0) {
                        goto blocked;
                    }
                }
                if (player->busy == 0 && player->u.action != 0x10) {
                    data_0213daa8.flags &= ~0x40;
                    goto restore;
                }
            } else {
            restore:
                box->x = oldX;
                box->z = oldZ;
            }
            if (player->u.action != 10) {
                func_01ffaeac(player, box, 0);
            }
            if (box->x != box->oldX || box->z != box->oldZ) {
                for (j = 0; j < data_0214bcc0.room->boxCount; j++) {
                    other = data_02143cc0.boxes[j];
                    if ((other->flags & 1) && box != other) {
                        func_020a34cc(box, other);
                    }
                }
                box->oldX = box->x;
                box->oldZ = box->z;
            }
        }
        func_01ffaa8c(box, 4);
    }
    if (data_02143cc0.paused == 0) {
        if (pushing != 0) {
            data_0213bdcc.flags |= 0x40;
        } else if (data_0213bdcc.flags & 0x40) {
            data_0213bdcc.flags &= ~0x40;
            data_0213daa8.flags |= 0x40;
        }
    }
    func_020a31b0();
}
