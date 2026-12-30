#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 x;
    u8 y;
} Point;

typedef struct {
    u8 unk_000[0x4B8];
    u16 mask;
    s16 count;
    Rect *rects;
} Obj;

static inline s32 IsNear(s32 x, s32 y, s32 left, s32 top, s32 right, s32 bottom) {
    if (x < top - 0x28) {
        return 0;
    }
    if (x > bottom + 0x28) {
        return 0;
    }
    if (y < left - 0x28) {
        return 0;
    }
    if (y > right + 0x28) {
        return 0;
    }
    return 1;
}

static inline s32 IsInside(s32 x, s32 y, Rect *r) {
    if (x < r->top) {
        return 0;
    }
    if (x > r->bottom) {
        return 0;
    }
    if (y < r->left) {
        return 0;
    }
    if (y > r->right) {
        return 0;
    }
    return 1;
}

void func_ov039_0220183c(Obj *arg0, Point *points, s32 count) {
    u8 maxX  = 0;
    u8 maxY  = 0;
    u8 minX  = 0xBF;
    u8 minY  = 0xFF;
    u16 hits = 0;
    u16 mask = arg0->mask;
    s16 i;
    s16 j;

    for (i = 0; i < count; i++) {
        u8 x = points[i].x;
        u8 y = points[i].y;

        if (x > maxX) {
            maxX = x;
        }
        if (y > maxY) {
            maxY = y;
        }
        if (x < minX) {
            minX = x;
        }
        if (y < minY) {
            minY = y;
        }
    }
    for (i = 0; i < arg0->count; i++) {
        Rect *r    = &arg0->rects[i];
        s32 left   = r->left;
        s32 top    = r->top;
        s32 bottom = r->bottom;
        s32 right  = r->right;

        if (IsNear(minX, minY, left, top, right, bottom) != 0 && IsNear(maxX, maxY, left, top, right, bottom) != 0) {
            s32 hit = 0;

            for (j = 0; j < count; j++) {
                if (IsInside(points[j].x, points[j].y, &arg0->rects[i]) != 0) {
                    hit = 1;
                    break;
                }
            }
            if (hit == 0) {
                if (arg0->rects[i].left < maxY && arg0->rects[i].left > minY && arg0->rects[i].right < maxY &&
                    arg0->rects[i].right > minY && arg0->rects[i].top < maxX && arg0->rects[i].top > minX &&
                    arg0->rects[i].bottom < maxX && arg0->rects[i].bottom > minX) {
                    mask |= 1 << i;
                    hits++;
                }
            }
        }
    }
    if (hits == 1) {
        arg0->mask = mask;
    }
}
