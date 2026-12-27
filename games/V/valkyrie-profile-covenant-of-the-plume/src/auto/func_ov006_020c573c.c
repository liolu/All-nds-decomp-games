/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    s32 x, y, z;
} Vec3;

typedef struct Cell {
    s32 height;
    int unk_4[3];
} Cell;

typedef struct Model {
    u8 unk_00[0x7C];
    Vec3 pos;
    u8 unk_88[0x4C];
    s32 offsetY;
} Model;

typedef struct Cursor {
    u8 unk_00[0x18];
    Model *model;
} Cursor;

typedef struct Stat {
    u8 unk_00[0x10C];
    u8 size;
    u8 unk_10D[9];
    u8 x;
    u8 y;
} Stat;

typedef struct Unit {
    u8 unk_00[0x44];
    Stat *stat;
} Unit;

typedef struct Field {
    u8 unk_00[0x30];
    Cursor *cursor;
    u8 unk_34[8];
    Unit *units[62];
    Cell *cells;
    int cellCount;
    int width;
} Field;

void func_ov006_020d4748(Cursor *self, int arg1);

static inline Unit *Field_GetUnit(Field *self, int id) {
    return id == 0 ? NULL : self->units[(u32) (id - 1)];
}

static inline s32 Field_GetHeight(const Field *self, int x, int y) {
    return self->cells[y * self->width + x].height;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_ov006_020c573c(Field *self, int id) {
    Stat *stat = Field_GetUnit(self, id)->stat;
    int x      = stat->x;
    int y      = stat->y;
    Vec3_Set(&self->cursor->model->pos, (x << 12) + 0x800, Field_GetHeight(self, x, y), (y << 12) + 0x800);
    self->cursor->model->offsetY = -((stat->size + 8) << 12);
    func_ov006_020d4748(self->cursor, 1);
}
