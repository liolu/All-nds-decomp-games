/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 f0;
    s32 matrix[5];
    Vec3 pos;
} Bone;
typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[2];
    u8 visible;
    u8 unk_0c[0x24];
    Vec3 pos;
    u8 pad3c[0x46];
    u8 mode;
    u8 pad83[0x2D];
    Bone *bone;
} Entity;
typedef struct {
    u8 unk_00[0xF];
    u8 mode;
    u8 unk_10[0x9398];
    Entity *objectList[17];
    u8 unk_93ec[0xB40];
    Entity *enemyList[16];
} Game;
typedef struct {
    u8 unk_00[2];
    u8 enemyCount;
    u8 objectCount;
} Stage;
typedef struct {
    u8 unk_00[0x7AC];
    Stage *stage;
    s32 room;
} Loader;
typedef struct {
    u16 id;
    u8 scene;
} Position;
typedef struct {
    u8 unk_00[0x48];
    s32 flags;
} System;

void func_01ff829c(void *, Vec3 *, s32 *);
s32 func_0200ea0c(Vec3 *, s32, u8);
extern Loader data_0214bcc0;
extern Vec3 data_027e0054;
extern Game data_02143cc0;
extern Position data_0213ad98;
extern System data_0213bdcc;

static inline s32 IsSpecialMode(void) {
    s32 r = 1;
    if (data_02143cc0.mode != 1 && data_02143cc0.mode != 2) {
        r = 0;
    }
    return r;
}

void func_020a31b0(void) {
    s32 out[5];
    Entity **list;
    Entity *entity;
    u8 i;
    u8 kind;
    u8 count;

    for (kind = 0; kind < 2; kind++) {
        if (kind == 0) {
            list  = data_02143cc0.enemyList;
            count = data_0214bcc0.stage->enemyCount;
        } else {
            list  = data_02143cc0.objectList;
            count = data_0214bcc0.stage->objectCount;
        }
        for (i = 0; i < count; i++) {
            entity = list[i];
            if ((entity->flags & 1) || (entity->mode & 1)) {
                if (entity->bone != 0) {
                    func_01ff829c(entity->bone->matrix, &entity->pos, out);
                    data_027e0054.x = out[0] + entity->bone->pos.x;
                    data_027e0054.y = out[0] + entity->bone->pos.y;
                    data_027e0054.z = out[0] + entity->bone->pos.z;
                } else {
                    data_027e0054.x = entity->pos.x;
                    data_027e0054.y = entity->pos.y;
                    data_027e0054.z = entity->pos.z;
                }
                entity->visible = func_0200ea0c(&data_027e0054, data_0214bcc0.room, entity->visible) & 0x7F;
            }
            if (entity->flags == 0 && (entity->mode & 2)) {
                entity->visible = func_0200ea0c(&entity->pos, data_0214bcc0.room, entity->visible) & 0x7F;
            }
        }
    }
    if (IsSpecialMode() == 0) {
        switch (data_0213ad98.id) {
            case 0x1B00:
            case 0x1B05:
                if (data_0213ad98.scene == 0) {
                    data_02143cc0.objectList[0]->visible = 0;
                }
                break;
            case 0xF00:
                if (data_0213ad98.scene == 6) {
                    data_02143cc0.enemyList[0]->visible = 0;
                }
                break;
            case 0x603:
                if (data_0213ad98.scene == 3) {
                    data_02143cc0.objectList[2]->visible = 0;
                }
                break;
            case 0x1103:
                if ((data_0213bdcc.flags & 0x20000) && (data_0213ad98.scene == 3 || data_0213ad98.scene == 4)) {
                    data_02143cc0.enemyList[1]->visible = 0;
                }
                break;
            case 0x1706:
                if (data_0213ad98.scene == 2 && data_02143cc0.enemyList[0]->pos.z < 0x189C) {
                    data_02143cc0.enemyList[0]->visible = 0;
                }
                break;
        }
    }
}
