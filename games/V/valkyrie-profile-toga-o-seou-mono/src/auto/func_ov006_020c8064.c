/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
} Vec3;

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ int unk_4[3];
} Cell;

/* One step of a path on the map. */
typedef struct Step {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
    /* 0x2 */ u8 direction; /* 0 = end */
    /* 0x3 */ u8 unk_3;
} Step;

typedef struct Marker {
    /* 0x00 */ u8 unk_00[0x64];
    /* 0x64 */ void *unk_64;
    /* 0x68 */ u8 unk_68[0x10];
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79[3];
} Marker;

typedef struct Effect {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ u16 flags;
    /* 0x1E */ u8 unk_1E[0x3A];
    /* 0x58 */ int unk_58;
    /* 0x5C */ u8 unk_5C[0x6C];
    /* 0xC8 */ void *resource;
    /* 0xCC */ u8 unk_CC[8];
    /* 0xD4 */ s32 unk_D4;
    /* 0xD8 */ u8 unk_D8[0x20];
    /* 0xF8 */ u8 unk_F8;
    /* 0xF9 */ u8 unk_F9;
} Effect;

typedef struct Shadow {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[0xD7];
    /* 0xEC */ u16 unk_EC;
} Shadow;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[7];
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u8 unk_1E[0x5A];
    /* 0x78 */ u8 unk_78;
    /* 0x7C */ Vec3 pos;
    /* 0x88 */ u8 unk_88[0x28];
    /* 0xB0 */ s32 unk_B0;
    /* 0xB4 */ u8 unk_B4[0x30];
    /* 0xE4 */ s32 unk_E4;
    /* 0xE8 */ int direction;
    /* 0xEC */ u8 unk_EC[8];
    /* 0xF4 */ int animation;
} Model;

typedef struct Stat {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_04[0x62];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_68[8];
    /* 0x070 */ u16 unk_70;
    /* 0x072 */ u8 unk_72[6];
    /* 0x078 */ u16 unk_78;
    /* 0x07A */ u8 unk_7A[0x43];
    /* 0x0BD */ s8 unk_BD;
    /* 0x0BE */ u8 unk_BE[0x4C];
    /* 0x10A */ u8 unk_10A;
    /* 0x10B */ u8 unk_10B;
    /* 0x10C */ u8 unk_10C;
    /* 0x10D */ u8 unk_10D[4];
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112[3];
    /* 0x115 */ u8 direction;
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118;
} Stat;

typedef struct Field {
    /* 0x000 */ u8 unk_00[0x110];
    /* 0x110 */ void *unk_110;
    /* 0x114 */ u8 unk_114[8];
    /* 0x11C */ void *unk_11C;
    /* 0x120 */ u8 unk_120[0x1C];
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 *units; /* unit id of each cell */
} Field;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Field *field;
    /* 0x1C */ Shadow *shadow;
    /* 0x20 */ Model *model;
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ int id;
    /* 0x40 */ int unk_40;
    /* 0x44 */ Stat *stat;
    /* 0x48 */ Effect *unk_48;
    /* 0x4C */ Effect *unk_4C;
    /* 0x50 */ int unk_50;
    /* 0x54 */ Marker *marker;
    /* 0x58 */ void *unk_58;
    /* 0x5C */ u8 unk_5C[8];
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ Step *path;
    /* 0x70 */ int pathIndex;
    /* 0x74 */ Vec3 target;
    /* 0x80 */ Vec3 velocity;
    /* 0x8C */ u8 unk_8C[0x18];
    /* 0xA4 */ int speed;
    /* 0xA8 */ u8 unk_A8[8];
    /* 0xB0 */ int direction;
    /* 0xB4 */ int unk_B4;
    /* 0xB8 */ int state;
    /* 0xBC */ int step;
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int unk_C4;
    /* 0xC8 */ int unk_C8;
    /* 0xCC */ int unk_CC;
    /* 0xD0 */ int unk_D0;
    /* 0xD4 */ int unk_D4;
    /* 0xD8 */ int unk_D8;
    /* 0xDC */ int unk_DC;
    /* 0xE0 */ u8 x;
    /* 0xE1 */ u8 y;
    /* 0xE2 */ u8 unk_E2;
    /* 0xE3 */ u8 unk_E3;
    /* 0xE4 */ u8 unk_E4;
    /* 0xE5 */ u8 unk_E5;
    /* 0xE6 */ u8 unk_E6;
    /* 0xE7 */ u8 unk_E7;
    /* 0xE8 */ u8 unk_E8;
    /* 0xE9 */ u8 unk_E9;
    /* 0xEA */ u8 unk_EA;
} Unit;

extern int data_ov006_020efcc8; /* map width */
extern Cell *data_ov006_020ee3d4;

typedef struct Party {
    /* 0x000 */ u8 unk_00[0xDD9];
    /* 0xDD9 */ u8 unk_DD9;
} Party;

extern void *data_020b8260; /* object list */
extern void *data_020b8a98; /* heap */
extern Party data_020bbc00;
extern int data_ov006_020efcc4;

void *func_0204e330(int size);
void *func_0204e56c(void *heap, int size, int align);
void func_0204ffe4(void *list, void *object);
void func_02067c68(Effect *effect, void *resource, int arg2);
void func_ov006_020c7170(void *arg0, int visible);
void func_ov006_020caa28(Marker *marker);
void func_ov006_020cab18(Marker *marker, void *resource, int arg2);
void func_ov006_020d372c(Unit *self, int id, int arg2, int arg3);
void func_ov006_020d48cc(Effect *effect);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Unit_SetState(Unit *self, int state) {
    self->state = state;
    self->step  = 0;
}

static inline void Field_SetUnit(Field *field, int x, int y, int id) {
    u8 *row = field->units + field->width * y;

    row[x] = id;
}

static inline s32 Map_GetHeight(int x, int y) {
    return data_ov006_020ee3d4[y * data_ov006_020efcc8 + x].height;
}

static inline Effect *Effect_New(void) {
    Effect *effect = func_0204e330(sizeof(Effect));

    if (effect != NULL) {
        func_ov006_020d48cc(effect);
    }
    return effect;
}

static inline Marker *Marker_New(void) {
    Marker *marker = func_0204e330(sizeof(Marker));

    if (marker != NULL) {
        func_ov006_020caa28(marker);
    }
    return marker;
}

static inline void Effect_Load(Effect *effect, void *resource, int arg2) {
    effect->resource = resource;
    func_02067c68(effect, resource, arg2);
}

static inline void Effect_SetOffset(Effect *effect, s32 offset) {
    effect->unk_D4 = offset;
}

static inline void Unit_Start(Unit *self, int state, u8 x, u8 y, int direction) {
    Unit_SetState(self, state);
    self->x         = x;
    self->y         = y;
    self->direction = direction;
    self->unk_E9    = 1;
}

void func_ov006_020c8064(Unit *self, int id, int arg2, Stat *stat) {
    int x;
    int y;
    Marker *marker;

    self->stat = stat;
    func_ov006_020d372c(self, id, arg2, stat->unk_10A);
    if (stat->unk_78 == 0x84) {
        self->model->unk_E4 = -0x48000;
    }
    self->unk_48 = Effect_New();
    Effect_Load(self->unk_48, self->field->unk_110, 8);
    self->unk_48->flags |= 1;
    self->unk_4C = Effect_New();
    Effect_Load(self->unk_4C, self->field->unk_110, 3);
    Effect_SetOffset(self->unk_4C, stat->unk_10C * -0x1000);
    self->unk_4C->unk_F8 = 1;
    self->unk_4C->unk_F9 = 1;
    self->unk_4C->unk_58 = 8;
    self->unk_4C->flags |= 1;
    self->unk_58 = func_0204e56c(data_020b8a98, data_ov006_020efcc4 * 2, 4);
    self->marker = NULL;
    self->unk_50 = 0;
    self->path   = NULL;
    self->unk_64 = 0;
    self->unk_68 = 0;
    self->unk_CC = self->unk_D0 = self->unk_D4 = self->unk_D8 = 0;
    self->unk_C8 = self->unk_C0 = 0;
    self->unk_E5 = self->unk_E6 = self->unk_E7 = 0;
    self->unk_E3                               = 0;
    self->unk_EA                               = 1;
    self->unk_E2                               = stat->unk_70 == 0xAA;
    self->unk_E4                               = stat->unk_111 == data_020bbc00.unk_DD9 + 1 && stat->unk_118 != 1;
    x                                          = stat->x;
    y                                          = stat->y;
    Vec3_Set(&self->model->pos, (x << 12) + 0x800, Map_GetHeight(x, y), (y << 12) + 0x800);
    self->model->direction = stat->direction;
    Unit_Start(self, 1, stat->x, stat->y, stat->direction);
    if (stat->unk_BD != 0) {
        self->model->unk_B0 = 0x800;
    }
    if ((stat->flags & 8) && self->marker == NULL) {
        marker       = Marker_New();
        self->marker = marker;
        func_ov006_020cab18(marker, self->field->unk_11C, 1);
        func_0204ffe4(data_020b8260, marker);
    }
    if (!(stat->state & 1)) {
        Field_SetUnit(self->field, stat->x, stat->y, id);
    } else {
        self->model->flags |= 1;
        self->model->unk_1C |= 0x41;
        self->shadow->flags |= 1;
        self->shadow->unk_EC |= 0x41;
        self->flags |= 1;
        marker = self->marker;
        if (marker != NULL) {
            marker->unk_78 = 0;
            func_ov006_020c7170(marker->unk_64, 0);
        }
    }
}
