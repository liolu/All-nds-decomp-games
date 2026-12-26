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
    u8 id;
    u8 unk_01[0x7F];
} Entry;

typedef struct {
    u8 unk_00[0xC];
    u8 busy;
} Cursor;

typedef struct {
    /* 0x000 */ u8 unk_00[0x50];
    /* 0x050 */ Cursor *cursor;
    /* 0x054 */ u8 unk_54[0xBC];
    /* 0x110 */ Unit *units[87];
    /* 0x26C */ u8 unk_26C[2];
    /* 0x26E */ u8 count;
    /* 0x26F */ u8 unk_26F[0x2A9];
    /* 0x518 */ Entry entries[1];
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[4];
    /* 0x04 */ Unit *unit;
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ u8 state;
    /* 0x51 */ u8 unk_51[0x57];
    /* 0xA8 */ u8 order[12];
    /* 0xB4 */ void *window;
    /* 0xB8 */ u8 target;
    /* 0xB9 */ u8 done;
} Task;

extern Battle *data_020bd660;

s32 *func_0204e3a0(int size);
void func_0204e410(void *ptr);
s32 func_02001108(Vec3 *v);

int func_ov002_020c0598(Task *self, u8 *arg1) {
    u8 n;
    int j;
    Node *node;
    int i;
    s32 *dist;

    Battle **mgr = &data_020bd660;

    {
        Battle *battle = *mgr;

        for (n = 0; n < battle->count; n++) {
            self->order[n] = battle->entries[n].id;
        }
    }
    node = self->unit->node;
    dist = func_0204e3a0(12 * sizeof(s32));
    for (i = 0; i < 12; i++) {
        if (self->order[i] != 0) {
            Node *other = (*mgr)->units[self->order[i] - 1]->node;
            Vec3 d;

            d.x     = 0;
            d.y     = 0;
            d.z     = 0;
            d.x     = other->pos.x - node->pos.x;
            d.y     = other->pos.y - node->pos.y;
            d.z     = other->pos.z - node->pos.z;
            dist[i] = func_02001108(&d);
        } else {
            dist[i] = 0x64000;
        }
    }
    for (i = 0; i < 11; i++) {
        for (j = i + 1; j < 12; j++) {
            if (dist[i] > dist[j]) {
                u8 id     = self->order[j];
                s32 value = dist[j];

                self->order[j] = self->order[i];
                dist[j]        = dist[i];
                self->order[i] = id;
                dist[i]        = value;
            }
        }
    }
    if (dist != NULL) {
        func_0204e410(dist);
    }
    self->window         = NULL;
    self->done           = 0;
    (*mgr)->cursor->busy = 1;
    self->state          = arg1[1] & ~0x80;
    return 0;
}
