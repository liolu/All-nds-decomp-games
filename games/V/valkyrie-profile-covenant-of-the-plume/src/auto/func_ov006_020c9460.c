/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ u8 unk_4[8];
    /* 0xC */ u8 walkable[2];
    /* 0xE */ u8 unk_E[2];
} Cell;

typedef struct Offset {
    s8 x;
    s8 y;
} Offset;

typedef struct Pos8 {
    u8 x;
    u8 y;
} Pos8;

typedef struct Stat {
    /* 0x000 */ u8 unk_000[0xED];
    /* 0x0ED */ u8 areaKind; /* 0 = diamond, else square ring */
    /* 0x0EE */ u8 unk_0EE;
    /* 0x0EF */ u8 reach;
    /* 0x0F0 */ u8 unk_0F0[2];
    /* 0x0F2 */ u8 minReach;
    /* 0x0F3 */ u8 unk_0F3[0x23];
    /* 0x116 */ Pos8 pos;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x1C];
    /* 0x64 */ Pos8 *area;
    /* 0x68 */ int areaCount;
} Unit;

extern int data_ov006_020efcc8; /* map width */
extern int data_ov006_020efcc0; /* map height */
extern Cell *data_ov006_020ee3d4;
extern void *data_020b8a98;

void *func_0204e558(void *heap, u32 size);
void func_0204e548(void *heap, void *p);
void *func_0204e3a0(u32 size);
void func_0204e454(void *p);
void func_020070ec(const void *src, void *dst, u32 size);

static inline int Abs(int x) {
    return x < 0 ? -x : x;
}

void func_ov006_020c9460(Unit *self) {
    Offset *buffer;
    int count;
    Pos8 *result;
    int outCount;
    Pos8 *out;
    Offset *offset;
    int k;
    int tx;
    int ty;
    int found;
    int x;
    int y;
    s32 height;
    int endX;
    int endY;
    int inc;
    int limit;
    int dx;
    int cx;
    int cy;
    int stepX;
    int stepY;
    int dy;
    int steep;
    Cell *cell;
    Cell *next;
    Stat *stat;
    int reach;
    int size;
    int bytes;
    int kind;
    int inner;

    stat  = self->stat;
    kind  = stat->areaKind;
    reach = stat->reach;
    inner = stat->minReach;
    if (kind == 0) {
        int n;
        reach++;
        count = 0;
        for (n = 0; n < reach; n++) {
            count += (n + 1) * 4;
        }
    } else {
        int hole;
        size  = reach * 2 + 1;
        hole  = inner * 2 + 1;
        count = size * size - hole * hole;
    }
    bytes  = count * 2;
    buffer = func_0204e558(data_020b8a98, bytes);
    if (kind == 0) {
        Offset *walk = buffer;
        int i;

        for (i = 1; i <= reach; i++) {
            {
                int x;
                int y;
                int j;
                x = 0;
                y = i;
                for (j = 0; j < i; j++) {
                    walk->x = x;
                    walk->y = y;
                    walk++;
                    x++;
                    y--;
                }
            }
            {
                int x;
                int y;
                int j;
                x = i;
                y = 0;
                for (j = 0; j < i; j++) {
                    walk->x = x;
                    walk->y = y;
                    walk++;
                    x--;
                    y--;
                }
            }
            {
                int x;
                int y;
                int j;
                x = 0;
                y = -i;
                for (j = 0; j < i; j++) {
                    walk->x = x;
                    walk->y = y;
                    walk++;
                    x--;
                    y++;
                }
            }
            {
                int x;
                int y;
                int j;
                x = -i;
                y = 0;
                for (j = 0; j < i; j++) {
                    walk->x = x;
                    walk->y = y;
                    walk++;
                    x++;
                    y++;
                }
            }
        }
    } else {
        int start    = -reach;
        Offset *walk = buffer;
        int y        = -reach;
        int row;
        for (row = 0; row < size; row++, y++) {
            int x = start;
            int j;
            for (j = 0; j < size; j++, x++) {
                if (x < -inner || x > inner || y < -inner || y > inner) {
                    walk->x = x;
                    walk->y = y;
                    walk++;
                }
            }
        }
    }
    result   = func_0204e558(data_020b8a98, bytes);
    stat     = self->stat;
    x        = stat->pos.x;
    y        = stat->pos.y;
    height   = data_ov006_020ee3d4[y * data_ov006_020efcc8 + x].height;
    outCount = 0;
    out      = result;
    offset   = buffer;
    for (k = 0; k < count; k++, offset++) {
        tx = x + offset->x;
        if (tx < 0 || tx >= data_ov006_020efcc8) {
            continue;
        }
        ty = y + offset->y;
        if (ty < 0 || ty >= data_ov006_020efcc0) {
            continue;
        }
        cell = &data_ov006_020ee3d4[ty * data_ov006_020efcc8 + tx];
        if (cell->walkable[0] == 0 && cell->walkable[1] == 0) {
            continue;
        }
        if (Abs(cell->height - height) > 0x1000) {
            continue;
        }
        found = 0;
        if (x <= tx) {
            cx   = x;
            cy   = y;
            endX = tx;
            endY = ty;
        } else {
            cx   = tx;
            cy   = ty;
            endX = x;
            endY = y;
        }
        dx = endX - cx;
        if (dx >= 0) {
            stepX = 1;
        } else {
            stepX = -1;
        }
        dy = endY - cy;
        if (dy >= 0) {
            stepY = 1;
        } else {
            stepY = -1;
        }
        if (dx < 0) {
            dx = -dx;
        }
        if (dy < 0) {
            dy = -dy;
        }
        steep = dx >= dy ? 1 : 0;
        if (steep) {
            inc   = dy * 2;
            limit = dx * 2;
        } else {
            inc   = dx * 2;
            limit = dy * 2;
            dx    = dy;
        }
        for (;;) {
            if (steep) {
                cx += stepX;
                dx += inc;
                if (dx >= limit) {
                    dx -= limit;
                    cy += stepY;
                }
            } else {
                cy += stepY;
                dx += inc;
                if (dx >= limit) {
                    dx -= limit;
                    cx += stepX;
                }
            }
            if (cx == endX && cy == endY) {
                found = 1;
                break;
            }
            if (cx < 0 || cx >= data_ov006_020efcc8) {
                break;
            }
            if (cy < 0 || cy >= data_ov006_020efcc0) {
                break;
            }
            next = &data_ov006_020ee3d4[cy * data_ov006_020efcc8 + cx];
            if (next->walkable[0] == 0 && next->walkable[1] == 0) {
                break;
            }
            if (Abs(next->height - height) > 0x1000) {
                break;
            }
        }
        if (found) {
            out->x = tx;
            out->y = ty;
            out++;
            outCount++;
        }
    }
    self->areaCount = outCount;
    if (self->area != NULL) {
        func_0204e454(self->area);
        self->area = NULL;
    }
    if (self->areaCount > 0) {
        self->area = func_0204e3a0(self->areaCount * sizeof(Pos8));
        func_020070ec(result, self->area, self->areaCount * sizeof(Pos8));
    }
    func_0204e548(data_020b8a98, result);
    func_0204e548(data_020b8a98, buffer);
}
