/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    int x, y, z;
} Vec3;

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Cell {
    int height;
    u8 unk_04[0xC];
} Cell;

typedef struct Stat {
    u8 unk_00[0x116];
    Pos8 pos; // 0x116
} Stat;

typedef struct Unit {
    u8 unk_00[0x44];
    Stat *stat; // 0x44
} Unit;

typedef struct Sprite {
    u8 unk_00[0x24];
    Vec3 pos; // 0x24
    u8 unk_30[0x10];
    Vec3 scale; // 0x40
    u8 unk_4C[0xE];
    u8 dirty; // 0x5A
    u8 unk_5B[0xC];
    s8 unk_67;
    u8 unk_68[0x21];
    s8 unk_89;
} Sprite;

typedef struct Field {
    u8 unk_00[0x28];
    Sprite *arrow;  // 0x28
    Sprite *cursor; // 0x2C
    u8 unk_30[0xC];
    Unit *units[62]; // 0x3C
    Cell *cells;     // 0x134
    int unk_138;
    int width; // 0x13C
    u8 unk_140[0x218];
    Pos8 cursorPos; // 0x358
} Field;

void func_ov006_020c7538(Sprite *arrow, Vec3 *pos, int size, int unk_3, int unk_4);

static inline int Field_GetHeight(Field *self, int x, int y) {
    return self->cells[y * self->width + x].height;
}

static inline void Sprite_Show(Sprite *sprite, int x, int y, int z) {
    sprite->pos.x   = x;
    sprite->pos.y   = y;
    sprite->pos.z   = z;
    sprite->scale.x = 0x1000;
    sprite->scale.y = 0x100;
    sprite->scale.z = 0x100;
    sprite->dirty   = 1;
    sprite->unk_67  = -1;
}

static inline void Arrow_Show(Sprite *arrow, Vec3 *pos) {
    func_ov006_020c7538(arrow, pos, 0x980, 0x100, 0x100);
    arrow->unk_89 = -5;
}

static inline void Field_SetCursor(Field *self, const Pos8 *cell) {
    Vec3 pos;
    self->cursorPos.x = cell->x;
    self->cursorPos.y = cell->y;
    pos.x             = (cell->x << 12) + 0x800;
    pos.z             = (cell->y << 12) + 0x800;
    pos.y             = Field_GetHeight(self, cell->x, cell->y);
    Sprite_Show(self->cursor, pos.x, pos.y, pos.z);
    Arrow_Show(self->arrow, &pos);
}

static inline Unit *Field_GetUnit(Field *self, int id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

void func_ov006_020c5884(Field *self, int id) {
    Unit *unit = Field_GetUnit(self, id);
    if (unit == NULL) {
        return;
    }
    {
        Stat *stat        = unit->stat;
        self->cursorPos.x = stat->pos.x;
        self->cursorPos.y = stat->pos.y;
    }
    Field_SetCursor(self, &self->cursorPos);
}
