/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    int x;
    int y;
    int z;
} Vec3;

typedef struct Cell {
    /* 0x0 */ int height;
    /* 0x4 */ int unk_4[3];
} Cell;

typedef struct Pos8 {
    u8 x;
    u8 y;
} Pos8;

typedef struct Cursor {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Vec3 pos;
    /* 0x24 */ u8 unk_24[0x43];
    /* 0x67 */ u8 unk_67;
    /* 0x68 */ u8 unk_68;
} Cursor;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x2C];
    /* 0x02C */ Cursor *cursor;
    /* 0x030 */ u8 unk_030[0x104];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ int unk_138;
    /* 0x13C */ int width;
    /* 0x140 */ u8 unk_140[0x218];
    /* 0x358 */ Pos8 cursorPos;
} Field;

void func_ov006_020d447c(Cursor *cursor, int visible);

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Cursor_Reset(Cursor *cursor) {
    cursor->unk_67 = 0;
    cursor->unk_68 = 0;
}

static inline int Field_CursorHeight(const Field *field) {
    return field->cells[field->cursorPos.y * field->width + field->cursorPos.x].height;
}

void func_ov006_020c56c4(Field *self) {
    Vec3_Set(&self->cursor->pos, (self->cursorPos.x << 12) + 0x800, Field_CursorHeight(self),
             (self->cursorPos.y << 12) + 0x800);
    Cursor_Reset(self->cursor);
    func_ov006_020d447c(self->cursor, 1);
}
