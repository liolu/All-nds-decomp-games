/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Dir {
    s8 x, y;
} Dir;

typedef struct Cell {
    int height;
    u8 unk_04[8];
    u8 walkable[2];
    u8 unk_0E[2];
} Cell;

typedef struct Field {
    u8 unk_000[0x134];
    Cell *cells;
    s32 cellCount;
    s32 width;
    s32 height;
    u8 *map;
    u8 unk_148[0x34];
    u8 *visited;
} Field;

extern const u8 data_ov006_020ed280[];
extern const Dir data_ov006_020ed288[];

s32 func_ov006_020c5ec0(Field *self, Pos8 *out, s32 large, s32 x, s32 y, s32 from);
static inline int Field_IsInside(Field *self, int x, int y) {
    return x >= 0 && x < self->width && y >= 0 && y < self->height;
}

static inline int Field_IsVisited(const Field *self, int x, int y) {
    s32 index = y * self->width + x;
    return self->visited[index];
}

static inline int Field_CanWalk(Field *self, int x, int y, s32 large) {
    return self->cells[y * self->width + x].walkable[large];
}

static inline int Field_GetId(Field *self, int x, int y) {
    return (self->map + self->width * y)[x];
}

s32 func_ov006_020c6064(Field *self, Pos8 *out, s32 large, s32 x, s32 y, s32 dir) {
    s32 nx = x;
    s32 ny = y;

    if (dir != 0) {
        const Dir *d = &data_ov006_020ed288[(u32) (dir - 1)];
        nx += d->x;
        ny += d->y;
    }
    if (Field_IsInside(self, nx, ny) && !Field_IsVisited(self, nx, ny) && Field_CanWalk(self, nx, ny, large) &&
        !Field_GetId(self, nx, ny)) {
        out->x = nx;
        out->y = ny;
        return 1;
    }
    return func_ov006_020c5ec0(self, out, large, x, y, 0);
}
