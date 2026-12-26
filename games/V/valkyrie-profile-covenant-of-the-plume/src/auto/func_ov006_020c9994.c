/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
} Vec3;

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ u8 pass[3][4]; /* [kind][direction] */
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
    /* 0x0BE */ u8 unk_BE[0x48];
    /* 0x106 */ u8 unk_106;
    /* 0x107 */ u8 unk_107[3];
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

void func_02001168(Vec3 *src, Vec3 *dst);
int func_02001280(Vec3 *a, Vec3 *b);
void func_0204e410(void *p);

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

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Add(Vec3 *v, Vec3 *delta) {
    v->x += delta->x;
    v->y += delta->y;
    v->z += delta->z;
}

static inline void Vec3_Scale(Vec3 *v, s32 scale) {
    v->x = FxMul(v->x, scale);
    v->y = FxMul(v->y, scale);
    v->z = FxMul(v->z, scale);
}

static inline void Vec3_Copy(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Model_SetAnimation(Model *model, int animation) {
    model->animation = animation;
    model->unk_78    = 1;
}

static inline void Stat_SetPos(Stat *stat, u8 x, u8 y) {
    stat->x = x;
    stat->y = y;
}

typedef struct Node {
    /* 0x0 */ u8 cost;
    /* 0x1 */ u8 kind; /* 0 = not visited, 3 = start */
} Node;

typedef struct Offset {
    s8 x;
    s8 y;
} Offset;

extern int data_ov006_020efcc0; /* map height */
extern void *data_020b8a98;
extern Offset data_ov006_020ed288[4];
extern u8 data_ov006_020ed280[];

void *func_0204e558(void *heap, u32 size);
void func_0204e548(void *heap, void *p);
void *func_0204e3a0(u32 size);
void func_02007120(int value, void *dst, u32 size);
void func_0200713c(void *src, void *dst, u32 size);

void func_ov006_020c9994(Unit *self) {
    Step *buffer = func_0204e558(data_020b8a98, 0x1000);
    Step *dst;
    Step *src;
    int count;
    int n;
    int running;
    int dir;
    int nextX;
    int nextY;
    int kind;
    int x;
    int y;

    func_02007120(0, buffer, 0x1000);
    x       = self->x;
    y       = self->y;
    kind    = self->stat->unk_106;
    dst     = buffer;
    count   = 0;
    running = 1;
    while (running) {
        int best    = 0x63;
        Offset *ofs = data_ov006_020ed288;
        Cell *cell  = &data_ov006_020ee3d4[y * data_ov006_020efcc8 + x];
        int i;

        for (i = 0; i < 4; i++, ofs++) {
            int nx;
            int ny;
            Node *node;

            if (cell->pass[kind][i] == 0) {
                continue;
            }
            nx = x + ofs->x;
            if (nx < 0 || nx >= data_ov006_020efcc8) {
                continue;
            }
            ny = y + ofs->y;
            if (ny < 0 || ny >= data_ov006_020efcc0) {
                continue;
            }
            node = &((Node *) self->unk_58)[ny * data_ov006_020efcc8 + nx];
            if (node->kind == 0) {
                continue;
            }
            if (node->kind == 3) {
                dir     = i;
                running = 0;
                break;
            }
            if (node->cost != 0 && node->cost < best) {
                best  = node->cost;
                nextX = nx;
                nextY = ny;
                dir   = i;
            }
        }
        dst->x         = x;
        dst->y         = y;
        dst->direction = data_ov006_020ed280[dir + 1];
        dst++;
        count++;
        x = nextX;
        y = nextY;
    }

    if (self->path != NULL) {
        func_0204e410(self->path);
        self->path = NULL;
    }
    dst = self->path = func_0204e3a0((count + 1) * sizeof(Step));
    src              = &buffer[count - 1];
    for (n = 0; n < count; n++) {
        func_0200713c(src, dst, sizeof(Step));
        src--;
        dst++;
    }
    func_02007120(0, dst, sizeof(Step));
    self->pathIndex = 0;
    func_0204e548(data_020b8a98, buffer);
}
