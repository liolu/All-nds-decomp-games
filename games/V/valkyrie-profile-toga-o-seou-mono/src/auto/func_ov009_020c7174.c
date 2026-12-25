/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
} Point;

typedef struct {
    /* 0x00 */ int unk_00[6];
    /* 0x18 */ int x;
    /* 0x1C */ int y;
    /* 0x20 */ int z;
    /* 0x24 */ int unk_24[27];
    /* 0x90 */ int worldX;
    /* 0x94 */ int worldY;
    /* 0x98 */ int worldZ;
} Node;

typedef struct {
    /* 0x00 */ int unk_00[16];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ int unk_48[5];
    /* 0x5C */ u8 unk_5C[3];
    /* 0x5F */ u8 dirty;
    /* 0x60 */ Node *target;
} Marker;

typedef struct {
    /* 0x00 */ int unk_00[61];
    /* 0xF4 */ Node *target;
} Camera;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Camera *camera;
} Scene;

Point func_ov009_020bf0b0(int x, int z);
void func_02058abc(Marker *self, int arg1);
extern Scene *data_020b8ba0;

static inline void Marker_SetPos(Marker *self, int x, int y) {
    self->dirty &= ~4;
    self->x = x;
    self->y = y;
}

void func_ov009_020c7174(Marker *self, int arg1) {
    Point pos;

    if (data_020b8ba0->camera != NULL && data_020b8ba0->camera->target != NULL) {
        pos = func_ov009_020bf0b0(data_020b8ba0->camera->target->x, data_020b8ba0->camera->target->z);
        Marker_SetPos(self, pos.x, pos.y);
    }
    func_02058abc(self, arg1);
}
