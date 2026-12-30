#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 points[6];
} Quad;

typedef struct {
    Vec3 points[10];
} Outline;

typedef struct {
    Vec3 position;
    Vec3 offset;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 done;
    s32 count;
    s32 unk_2C;
    u8 unk_30;
    u8 unk_31;
} Item;

typedef struct {
    u8 pad_000[0x2EC];
    s16 level;
    u8 pad_2EE[6];
    Quad table;
    Quad handle;
    Quad front;
    Quad back;
    Quad left;
    Quad right;
    Outline first;
    Outline second;
    Outline third;
    Vec3 ring[10];
    f32 radius;
    u8 pad_688[0xC];
    Item box;
    Item item;
    Item key;
    Item panel;
    Item parts[3];
    Item cover;
    Item base;
    Item lamp;
} Self;

extern const Quad data_ov012_0220afe4;
extern const Quad data_ov012_0220b02c;
extern const Quad data_ov012_0220b074;
extern const Quad data_ov012_0220b0bc;
extern const Quad data_ov012_0220b104;
extern const Quad data_ov012_0220b14c;
extern const Outline data_ov012_0220b26c;
extern const Outline data_ov012_0220b2e4;
extern const Outline data_ov012_0220b35c;
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020cfff8(void *, const void *, s32);
void func_ov012_0220736c(Self *, Item *, Item *);

s32 func_ov012_022034e4(Self *self) {
    s32 i;
    s32 j;
    f32 offset;
    Quad table = data_ov012_0220afe4;

    func_020cfff8(&self->table, &table, sizeof(table));

    Quad front = data_ov012_0220b02c;

    func_020cfff8(&self->front, &front, sizeof(front));

    Quad handle = data_ov012_0220b074;

    func_020cfff8(&self->handle, &handle, sizeof(handle));

    Quad back = data_ov012_0220b0bc;

    func_020cfff8(&self->back, &back, sizeof(back));

    Quad left = data_ov012_0220b104;

    func_020cfff8(&self->left, &left, sizeof(left));

    Quad right = data_ov012_0220b14c;

    func_020cfff8(&self->right, &right, sizeof(right));

    offset        = 0.02f;
    Outline first = data_ov012_0220b26c;

    first.points[0].y = (s32) (0.2435 + offset > 0.0 ? 0.5 + 4096.0 * (0.2435 + offset) : 4096.0 * (0.2435 + offset) - 0.5);
    first.points[1].y = (s32) (0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (0.1315 + offset) : 4096.0 * (0.1315 + offset) - 0.5);
    first.points[2].y = (s32) (0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (0.1315 + offset) : 4096.0 * (0.1315 + offset) - 0.5);
    first.points[3].y = (s32) (-0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (-0.1315 + offset) : 4096.0 * (-0.1315 + offset) - 0.5);
    first.points[4].y = (s32) (-0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (-0.1315 + offset) : 4096.0 * (-0.1315 + offset) - 0.5);
    first.points[5].y = (s32) (0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (0.1315 + offset) : 4096.0 * (0.1315 + offset) - 0.5);
    first.points[6].y = (s32) (0.1315 + offset > 0.0 ? 0.5 + 4096.0 * (0.1315 + offset) : 4096.0 * (0.1315 + offset) - 0.5);
    first.points[7].y = (s32) (0.2435 + offset > 0.0 ? 0.5 + 4096.0 * (0.2435 + offset) : 4096.0 * (0.2435 + offset) - 0.5);
    first.points[8].y = (s32) (0.2435 + offset > 0.0 ? 0.5 + 4096.0 * (0.2435 + offset) : 4096.0 * (0.2435 + offset) - 0.5);
    first.points[9].y = (s32) (0.2435 + offset > 0.0 ? 0.5 + 4096.0 * (0.2435 + offset) : 4096.0 * (0.2435 + offset) - 0.5);
    func_020cfff8(&self->first, &first, sizeof(first));

    offset         = 0.05f;
    Outline second = data_ov012_0220b2e4;

    second.points[0].y = (s32) (0.2525 + offset > 0.0 ? 0.5 + 4096.0 * (0.2525 + offset) : 4096.0 * (0.2525 + offset) - 0.5);
    second.points[1].y = (s32) (0.1885 + offset > 0.0 ? 0.5 + 4096.0 * (0.1885 + offset) : 4096.0 * (0.1885 + offset) - 0.5);
    second.points[2].y = (s32) (0.1885 + offset > 0.0 ? 0.5 + 4096.0 * (0.1885 + offset) : 4096.0 * (0.1885 + offset) - 0.5);
    second.points[3].y = (s32) (0.0795 + offset > 0.0 ? 0.5 + 4096.0 * (0.0795 + offset) : 4096.0 * (0.0795 + offset) - 0.5);
    second.points[4].y = (s32) (0.0795 + offset > 0.0 ? 0.5 + 4096.0 * (0.0795 + offset) : 4096.0 * (0.0795 + offset) - 0.5);
    second.points[5].y =
        (s32) (-0.0795 + offset > 0.0 ? 0.5 + 4096.0 * (-0.0795 + offset) : 4096.0 * (-0.0795 + offset) - 0.5);
    second.points[6].y =
        (s32) (-0.0795 + offset > 0.0 ? 0.5 + 4096.0 * (-0.0795 + offset) : 4096.0 * (-0.0795 + offset) - 0.5);
    second.points[7].y = (s32) (0.1882 + offset > 0.0 ? 0.5 + 4096.0 * (0.1882 + offset) : 4096.0 * (0.1882 + offset) - 0.5);
    second.points[8].y = (s32) (0.2525 + offset > 0.0 ? 0.5 + 4096.0 * (0.2525 + offset) : 4096.0 * (0.2525 + offset) - 0.5);
    second.points[9].y = (s32) (0.2525 + offset > 0.0 ? 0.5 + 4096.0 * (0.2525 + offset) : 4096.0 * (0.2525 + offset) - 0.5);
    func_020cfff8(&self->second, &second, sizeof(second));

    offset        = -0.05f;
    Outline third = data_ov012_0220b35c;

    third.points[0].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    third.points[1].y = (s32) (-0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (-0.0865 + offset) : 4096.0 * (-0.0865 + offset) - 0.5);
    third.points[2].y = (s32) (-0.2585 + offset > 0.0 ? 0.5 + 4096.0 * (-0.2585 + offset) : 4096.0 * (-0.2585 + offset) - 0.5);
    third.points[3].y = (s32) (-0.2585 + offset > 0.0 ? 0.5 + 4096.0 * (-0.2585 + offset) : 4096.0 * (-0.2585 + offset) - 0.5);
    third.points[4].y = (s32) (-0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (-0.0865 + offset) : 4096.0 * (-0.0865 + offset) - 0.5);
    third.points[5].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    third.points[6].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    third.points[7].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    third.points[8].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    third.points[9].y = (s32) (0.0865 + offset > 0.0 ? 0.5 + 4096.0 * (0.0865 + offset) : 4096.0 * (0.0865 + offset) - 0.5);
    func_020cfff8(&self->third, &third, sizeof(third));

    for (i = 0; i < 10; i++) {
        self->ring[i].x = (s32) (self->radius * (f32) func_020d7a8c(3.1415927f * (0.2f * (f32) i)) > 0.0f
                                     ? 0.5f + 4096.0f * (self->radius * (f32) func_020d7a8c(3.1415927f * (0.2f * (f32) i)))
                                     : 4096.0f * (self->radius * (f32) func_020d7a8c(3.1415927f * (0.2f * (f32) i))) - 0.5f);
        self->ring[i].y = (s32) (self->radius * (f32) func_020d80e4(3.1415927f * (0.2f * (f32) i)) > 0.0f
                                     ? 0.5f + 4096.0f * (self->radius * (f32) func_020d80e4(3.1415927f * (0.2f * (f32) i)))
                                     : 4096.0f * (self->radius * (f32) func_020d80e4(3.1415927f * (0.2f * (f32) i))) - 0.5f);
        self->ring[i].z = 0;
    }
    self->box.count       = 0;
    self->box.position.x  = -0x266;
    self->box.position.z  = -0x7D9;
    self->box.position.y  = 0x3D8;
    self->box.offset.x    = 0;
    self->box.offset.y    = 0;
    self->box.offset.z    = 0;
    self->box.rotX        = 0.0f;
    self->box.rotY        = 0.0f;
    self->box.rotZ        = 0.0f;
    self->box.done        = 0;
    self->lamp.count      = 0;
    self->lamp.position.x = 0;
    self->lamp.position.z = 0x1CCD;
    self->lamp.position.y = 0;
    self->lamp.offset.x   = 0;
    self->lamp.offset.y   = 0;
    self->lamp.offset.z   = 0;
    self->lamp.rotX       = 0.0f;
    self->lamp.rotY       = 0.0f;
    self->lamp.rotZ       = 0.0f;
    self->lamp.done       = 0;
    self->item.count      = 0;
    self->item.position.x = 0;
    self->item.position.y = 0x189;
    self->item.position.z = 0x3000;
    self->item.offset.x   = 0;
    self->item.offset.y   = 0;
    self->item.offset.z   = 0;
    self->item.rotX       = 0.5f;
    self->item.rotY       = 0.0f;
    self->item.rotZ       = 0.0f;
    self->item.done       = 0;
    func_ov012_0220736c(self, &self->item, &self->key);
    self->key.rotX         = 1.0f;
    self->key.rotY         = 0.0f;
    self->key.rotZ         = 0.0f;
    self->panel.count      = 0;
    self->panel.position.x = 0;
    self->panel.position.y = 0;
    self->panel.position.z = 0x1000;
    self->panel.offset.x   = 0;
    self->panel.offset.y   = 0;
    self->panel.offset.z   = 0;
    self->panel.rotX       = 0.0f;
    self->panel.rotY       = 0.0f;
    self->panel.rotZ       = 1.5f;
    self->panel.done       = 0;
    for (j = 0; j < 3; j++) {
        self->parts[j].count      = 0;
        self->parts[j].position.x = 0;
        self->parts[j].position.y = 0;
        self->parts[j].position.z = 0x2000;
        self->parts[j].offset.x   = 0;
        self->parts[j].offset.y   = 0;
        self->parts[j].offset.z   = 0;
        self->parts[j].rotX       = 1.0f;
        self->parts[j].rotY       = 1.5f;
        self->parts[j].rotZ       = 0.0f;
        self->parts[j].done       = 0;
        self->parts[j].unk_2C     = 0;
        self->parts[j].unk_30     = 0;
        self->parts[j].unk_31     = 0;
    }
    self->parts[0].position.x = 0x47B;
    self->parts[0].position.y = 0xB5C;
    self->parts[0].rotZ       = 0.31f;
    self->parts[1].position.x = -0x614;
    self->parts[1].position.y = 0x6E1;
    self->parts[1].rotZ       = 1.5f;
    self->parts[2].position.x = 0x214;
    self->parts[2].position.y = 0x4A4;
    self->parts[2].rotY       = 0.0f;
    self->parts[2].rotZ       = 0.74f;
    self->cover.count         = 0;
    self->cover.position.x    = 0;
    self->cover.position.y    = 0;
    self->cover.position.z    = 0x1800;
    self->cover.offset.x      = 0;
    self->cover.offset.y      = 0;
    self->cover.offset.z      = 0;
    self->cover.rotX          = 0.0f;
    self->cover.rotY          = 0.0f;
    self->cover.rotZ          = 0.0f;
    self->cover.done          = 0;
    self->base.count          = 0;
    self->base.position.x     = 0;
    self->base.position.y     = 0;
    self->base.position.z     = 0x1000;
    self->base.offset.x       = 0;
    self->base.offset.y       = 0;
    self->base.offset.z       = 0;
    self->base.rotX           = 0.0f;
    self->base.rotY           = 0.0f;
    self->base.rotZ           = 0.0f;
    self->base.done           = 0;
    if (self->level == 0) {
        self->item.rotX = 0.02f;
        self->item.rotY = 0.98f;
        self->item.rotZ = 0.99f;
    }
    return 1;
}
}
