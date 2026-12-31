/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 count;
    u16 flags;
    void *list;
    s16 minX;
    s16 minY;
    s16 maxX;
    s16 maxY;
} Cell;

typedef struct {
    s32 sx;
    s32 pad04[2];
    s32 sy;
    s32 x;
    s32 y;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Rect;

void func_0203b86c(Cell *cell, s32 *w, s32 *h);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_0203b97c(Cell *cell, Obj *obj, Rect *rect) {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    if ((cell->flags >> 11) & 1) {
        s32 w;
        s32 h;
        s32 sx;
        s32 sy;

        func_0203b86c(cell, &w, &h);
        sx = obj->sx;
        sy = obj->sy;
        if (cell->maxX < -0x80 || cell->minX > 0x80 || cell->maxY < -0x80 || cell->minY > 0x80) {
            return 0;
        }
        left = obj->x - rect->x + FxMul(cell->maxX << 12, sx);
        top = obj->y - rect->y + FxMul(cell->maxY << 12, sy);
        w = FxMul(w << 12, sx) >> 12;
        h = FxMul(h << 12, sy) >> 12;
        right = left + (w << 12);
        bottom = top + (h << 12);
        if (bottom >= 0 && top <= rect->h && right >= 0 && left <= rect->w) {
            return 1;
        }
    } else {
        u8 r = cell->flags & 0x3F;
        s32 dy;
        s32 dx;
        s32 n;

        r <<= 2;
        n = r << 12;
        dx = obj->x - rect->x;
        dy = obj->y - rect->y;
        top = dy - n;
        left = dx - n;
        right = dx + n;
        bottom = dy + n;
        if (bottom > 0 && top < rect->h && right > 0 && left < rect->w) {
            return 1;
        }
    }
    return 0;
}
