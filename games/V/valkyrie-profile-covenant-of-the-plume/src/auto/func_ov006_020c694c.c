/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Rect8 {
    u8 left;
    u8 top;
    u8 right;
    u8 bottom;
} Rect8;

typedef struct Area {
    /* 0x0 */ u8 *cells;
    /* 0x4 */ int count;
    /* 0x8 */ u8 unk_8[2];
    /* 0xA */ Rect8 rect;
} Area;

typedef struct Unit {
    /* 0x000 */ u8 unk_000[0x154];
    /* 0x154 */ Area move;
    /* 0x164 */ Area attack;
} Unit;

typedef struct Cell {
    /* 0x0 */ int height;
    /* 0x4 */ u8 unk_4[0xC];
} Cell;

typedef struct Tile {
    /* 0x0 */ int height;
    /* 0x4 */ u8 x;
    /* 0x5 */ u8 y;
    /* 0x6 */ u8 kind;
} Tile;

typedef struct Overlay {
    /* 0x000 */ u8 unk_000[0x18];
    /* 0x018 */ Unit *unit;
    /* 0x01C */ u8 unk_1C[8];
    /* 0x024 */ Cell *cells;
    /* 0x028 */ int width;
    /* 0x02C */ int height;
    /* 0x030 */ int size;
    /* 0x034 */ Tile *tiles[0x40];
    /* 0x134 */ int counts[0x40];
} Overlay;

void *func_0204e558(void *heap, int size);
void func_0204e548(void *heap, void *mem);
void func_02007234(void *dst, int value, int size);
extern void *data_020b8a98;

static inline int Min(int a, int b) {
    return a < b ? a : b;
}

static inline int Max(int a, int b) {
    return a > b ? a : b;
}

static inline void Overlay_AddTile(Overlay *self, int bucket, int height, int x, int y, int kind) {
    int count            = self->counts[bucket];
    Tile *tile           = &self->tiles[bucket][count];
    tile->height         = height;
    tile->x              = x;
    tile->y              = y;
    tile->kind           = kind;
    self->counts[bucket] = count + 1;
}

void func_ov006_020c694c(Overlay *self) {
    u8 *map;
    int height;
    u8 kind;
    int offset;
    const u8 *src;
    u8 *dst;
    int right;
    int rows;
    int columns;
    int cy;
    int y;
    const u8 *s;
    u8 *d;
    int width;
    int left;
    int cx;
    int top;
    int bottom;
    int x;
    int left2;
    int top2;
    int right2;
    int bottom2;
    const Rect8 *rect;
    const Rect8 *rect2;

    if (self->unit->move.count == 0 && self->unit->attack.count == 0) {
        return;
    }
    map = func_0204e558(data_020b8a98, self->size);
    func_02007234(map, 0, self->size);
    width  = self->width;
    rect   = &self->unit->move.rect;
    top    = rect->top;
    left   = rect->left;
    bottom = rect->bottom;
    right  = rect->right;

    offset  = top * width + left;
    src     = self->unit->move.cells + offset;
    dst     = map + offset;
    columns = right - left + 1;
    rows    = bottom - top + 1;
    for (cy = 0; cy < rows; cy++) {
        s = src;
        d = dst;
        for (cx = 0; cx < columns; cx++) {
            if (*s != 0) {
                *d = 1;
            }
            s++;
            d++;
        }
        src += width;
        dst += width;
    }
    if (self->unit->attack.count > 0) {
        rect2   = &self->unit->attack.rect;
        left2   = rect2->left;
        top2    = rect2->top;
        bottom2 = rect2->bottom;
        right2  = rect2->right;

        offset  = top2 * width + left2;
        src     = self->unit->attack.cells + offset;
        rows    = bottom2 - top2 + 1;
        dst     = map + offset;
        columns = right2 - left2 + 1;
        for (cy = 0; cy < rows; cy++) {
            s = src;
            d = dst;
            for (cx = 0; cx < columns; cx++) {
                if (*s != 0) {
                    *d = 2;
                }
                s++;
                d++;
            }
            src += width;
            dst += width;
        }
        if (left2 < left) {
            left = left2;
        }
        if (top2 < top) {
            top = top2;
        }
        if (right2 > right) {
            right = right2;
        }
        if (bottom2 > bottom) {
            bottom = bottom2;
        }
    }
    for (y = top; y <= bottom; y++) {
        for (x = left; x <= right; x++) {
            kind = map[y * width + x];
            if (kind != 0) {
                height = self->cells[y * self->width + x].height;
                if (height >= 0 && height <= 0xFFFF) {
                    Overlay_AddTile(self, height >> 10, height, x, y, kind == 1 ? 2 : 3);
                }
            }
        }
    }
    func_0204e548(data_020b8a98, map);
}
