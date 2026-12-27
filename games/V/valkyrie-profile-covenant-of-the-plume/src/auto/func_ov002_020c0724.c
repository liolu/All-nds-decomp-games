/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos;
} Node;

typedef struct {
    u8 unk_00[0x20];
    Node *node;
} Unit;

typedef struct {
    u8 unk_00[0x1B];
    u8 busy;
} Window;

typedef struct {
    u8 unk_00[0x74];
    s32 speed;
    u8 unk_78[0x30];
    Vec3 target;
    u8 unk_B4[0x19];
    u8 moving;
} Camera;

typedef struct {
    u8 unk_00[0xC];
    u8 busy;
} Cursor;

typedef struct {
    u8 unk_00[0x30];
    Camera *camera;
    u8 unk_34[0x1C];
    Cursor *cursor;
    u8 unk_54[0xBC];
    Unit *units[1];
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Game;

typedef struct {
    /* 0x00 */ u8 unk_00[4];
    /* 0x04 */ Unit *unit;
    /* 0x08 */ u8 unk_08[0x3D];
    /* 0x45 */ u8 timer;
    /* 0x46 */ u8 unk_46[0x13];
    /* 0x59 */ u8 state;
    /* 0x5A */ u8 unk_5A[0x4E];
    /* 0xA8 */ u8 order[12];
    /* 0xB4 */ Window *window;
    /* 0xB8 */ u8 target;
    /* 0xB9 */ u8 done;
} Task;

extern Battle *data_020bd660;
extern Game data_020bcc00;

void func_ov002_020c0294(Task *self, int arg1);

static inline void Vec3_FromArray(Vec3 *v, const s32 *p) {
    v->x = p[0];
    v->y = p[1];
    v->z = p[2];
}

static inline void Camera_SetTarget(Camera *camera, const s32 *p) {
    Vec3_FromArray(&camera->target, p);
    camera->moving = 0;
    camera->speed  = 0xFCC;
}

static inline const Node *GetNode(const Task *self) {
    return self->unit->node;
}
static inline void Cursor_Clear(Cursor *c) {
    c->busy = 0;
}
static inline Battle *B(s32 p) {
    return *(Battle **) p;
}
int func_ov002_020c0724(Task *self) {
    int result = 0;
    int i;

    if (self->window != NULL) {
        if (self->window->busy == 0) {
            self->state = 0x10;
            return result;
        }
        self->window = NULL;
    }
    for (i = 0; i < 12; i++) {
        u8 id = self->order[i];

        if (id != 0) {
            self->target = id;
            func_ov002_020c0294(self, 0);
            self->order[i] = 0;
            self->done++;
            self->timer = 0x78;
            {

                Battle *battle1 = data_020bcc00.battle;
                Vec3 pos1;

                pos1.x = data_020bcc00.battle->units[self->target - 1]->node->pos.x;
                pos1.y = data_020bcc00.battle->units[self->target - 1]->node->pos.y;
                pos1.z = data_020bcc00.battle->units[self->target - 1]->node->pos.z;
                pos1.x -= 0x1400;
                pos1.z += 0xC00;
                Camera_SetTarget(data_020bcc00.battle->camera, (s32 *) &pos1);
            }
            break;
        }
    }
    if (i == 12) {
        Vec3 pos;
        s32 x, y, z;

        pos.x = self->unit->node->pos.x;
        pos.y = self->unit->node->pos.y;
        pos.z = self->unit->node->pos.z;
        pos.x -= 0x1400;
        pos.z += 0xC00;
        Camera_SetTarget(B((int) &data_020bd660)->camera, (s32 *) &pos);
        B((int) &data_020bd660)->cursor->busy = 0;
        self->timer                           = 0x14;
        result                                = 1;
    }
    return result;
}
