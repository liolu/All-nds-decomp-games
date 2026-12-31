/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x, y; } Pos2;

s32 func_ov001_021c421c(void *, s32, s32);

s32 func_ov001_021c423c(void *self, Pos2 *pos, Pos2 *size, Pos2 *off, u32 *flags, u16 dir) {
    s32 cy;
    s32 cx;
    s32 fxTop;
    s32 fxLeft;
    s32 fxRight;
    s32 right;
    s32 left;
    s32 result;
    s32 bottom;
    s32 fxBottom;
    s32 top;
    s32 hit;
    s32 tx;
    s32 ty;
    tx = ((pos->x >> 12) + (off->x >> 12)) / 8;
    ty = ((pos->y >> 12) + (off->y >> 12)) / 8;
    left = tx * 8;
    top = ty * 8;
    right = size->x + (tx << 3);
    bottom = size->y + (ty << 3);
    if (right % 8) {
        right = (right / 8 + 1) * 8;
    }
    if (bottom % 8) {
        bottom = (bottom / 8 + 1) * 8;
    }
    cx = (left + (right - left) / 2) << 12;
    cy = (top + (bottom - top) / 2) << 12;
    result = 0;
    *flags = 0;
    if ((hit = func_ov001_021c421c(self, cx, cy)) != 0) {
        *flags |= 0xF;
        result = hit;
    }
    fxTop = top << 12;
    fxLeft = left << 12;
    if ((hit = func_ov001_021c421c(self, fxLeft, fxTop)) != 0) {
        *flags |= 9;
        result = hit;
    }
    fxRight = right << 12;
    if ((hit = func_ov001_021c421c(self, fxRight, fxTop)) != 0) {
        *flags |= 9;
        result = hit;
    }
    fxBottom = bottom << 12;
    if ((hit = func_ov001_021c421c(self, fxLeft, fxBottom)) != 0) {
        *flags |= 6;
        result = hit;
    }
    if ((hit = func_ov001_021c421c(self, fxRight, fxBottom)) != 0) {
        *flags |= 0xA;
        result = hit;
    }
    if ((hit = func_ov001_021c421c(self, fxLeft, cy)) != 0) {
        *flags |= 4;
        if (dir & 4) {
            *flags &= ~2;
        }
        result = hit;
    }
    if ((hit = func_ov001_021c421c(self, fxRight, cy)) != 0) {
        *flags |= 8;
        if (dir & 8) {
            *flags &= ~2;
        }
        result = hit;
    }
    if ((hit = func_ov001_021c421c(self, cx, fxTop)) != 0) {
        *flags |= 1;
        result = hit;
    }
    if ((hit = func_ov001_021c421c(self, cx, fxBottom)) != 0) {
        *flags |= 2;
        result = hit;
    }
    return result;
}
