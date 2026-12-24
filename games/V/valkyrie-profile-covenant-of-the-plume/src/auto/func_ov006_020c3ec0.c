/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    /* 0x00 */ u8 x;
    /* 0x01 */ u8 y;
} Pos8;

typedef struct Cell {
    /* 0x00 */ int height;
    /* 0x04 */ int unk_04[2];
    /* 0x0C */ u8 unk_0C;
    /* 0x0D */ u8 unk_0D;
} Cell;

/* Set of cells with its bounding box. */
typedef struct Area {
    /* 0x00 */ u8 *map; /* one flag per cell */
    /* 0x04 */ int count;
    /* 0x08 */ Pos8 origin;
    /* 0x0A */ u8 minX;
    /* 0x0B */ u8 minY;
    /* 0x0C */ u8 maxX;
    /* 0x0D */ u8 maxY;
} Area;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x134];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ int cellCount;
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ int unk_144[4];
    /* 0x154 */ Area range;
    /* 0x164 */ Area target;
} Field;

extern void func_02007234(void *dst, int value, int size);

static inline Cell *Field_GetCell(Field *self, int x, int y) {
    return &self->cells[y * self->width + x];
}

static inline int Abs(int value) {
    if (value < 0) {
        value = -value;
    }
    return value;
}

static inline int Field_CheckLine(Field *self, int x, int y, int cx, int cy, int height) {
    Cell *cell;
    int stepX;
    int dy;
    int y0;
    int result = 0;
    int x0;
    int dx;
    int limit;
    int add;
    int error;
    int flat;
    int y1;
    int stepY;
    int x1;

    if (x <= cx) {
        x0 = x;
        y0 = y;
        x1 = cx;
        y1 = cy;
    } else {
        x1 = x;
        x0 = cx;
        y0 = cy;
        y1 = y;
    }
    dx    = x1 - x0;
    stepX = dx >= 0 ? 1 : -1;
    dy    = y1 - y0;
    stepY = dy >= 0 ? 1 : -1;
    if (dx < 0) {
        dx = -dx;
    }
    if (dy < 0) {
        dy = -dy;
    }
    flat = dx >= dy;
    if (flat) {
        add   = dy * 2;
        limit = dx * 2;
        error = dx;
    } else {
        add   = dx * 2;
        limit = dy * 2;
        error = dy;
    }
    while (1) {
        if (flat) {
            x0 += stepX;
            error += add;
            if (error >= limit) {
                error -= limit;
                y0 += stepY;
            }
        } else {
            y0 += stepY;
            error += add;
            if (error >= limit) {
                error -= limit;
                x0 += stepX;
            }
        }
        if (x0 == x1 && y0 == y1) {
            result = 1;
            break;
        }
        if (x0 < 0 || x0 >= *(int *) &self->width || y0 < 0 || y0 >= self->height) {
            break;
        }
        cell = Field_GetCell(self, x0, y0);
        if (cell->unk_0C == 0 && cell->unk_0D == 0) {
            break;
        }
        if (Abs(cell->height - height) > 0x1000) {
            break;
        }
    }
    return result;
}

void func_ov006_020c3ec0(Field *self, int shape, int radius, Pos8 *origin, u8 checkLine, int direction) {
    int count;
    int cx;
    int cy;
    int minX;
    int minY;
    int maxX;
    int maxY;
    int y;
    int x;
    Cell *cell;
    int height;
    u8 *row;
    int i;

    self->range.origin.x = origin->x;
    self->range.origin.y = origin->y;
    func_02007234(self->range.map, 0, self->cellCount);
    cx    = origin->x;
    cy    = origin->y;
    minX  = cx;
    count = 0;
    minY  = cy;
    maxX  = cx;
    maxY  = cy;
    switch (shape) {
        case 0:
            if (cx >= 0 && cx < self->width && cy >= 0 && cy < self->height) {
                (self->range.map + cy * self->width)[cx] = 1;
            }
            for (i = 1; i <= radius; i++) {
                {
                    int u = cx;
                    int v = cy + i;
                    int j;

                    for (j = 0; j < i; j++, u++, v--) {
                        if (u >= self->width) {
                            break;
                        }
                        if (u >= 0 && v < self->height) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
                {
                    int u = cx + i;
                    int v = cy;
                    int j;

                    for (j = 0; j < i; j++, u--, v--) {
                        if (v < 0) {
                            break;
                        }
                        if (u < self->width && v < self->height) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
                {
                    int u = cx;
                    int v = cy - i;
                    int j;

                    for (j = 0; j < i; j++, u--, v++) {
                        if (u < 0) {
                            break;
                        }
                        if (u < self->width && v >= 0) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
                {
                    int u = cx - i;
                    int v = cy;
                    int j;

                    for (j = 0; j < i; j++, u++, v++) {
                        if (v >= self->height) {
                            break;
                        }
                        if (u >= 0 && v >= 0) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
            }
            break;
        case 1: {
            int size;
            int v;
            int i;
            int u;
            int j;

            size = radius * 2 + 1;
            v    = cy - radius;
            for (i = 0; i < size; i++, v++) {
                if (v >= 0 && v < self->height) {
                    for (u = cx - radius, j = 0; j < size; j++, u++) {
                        if (u >= 0 && u < self->width) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 2: {
            int sizeX;
            int sizeY;
            int v;
            int left;
            int i;
            int u;
            int j;

            switch (direction) {
                case 1:
                    v     = cy + 1;
                    left  = cx - 2;
                    sizeX = 5;
                    sizeY = 15;
                    break;
                case 2:
                    left  = cx + 1;
                    v     = cy - 2;
                    sizeX = 15;
                    sizeY = 5;
                    break;
                case 3:
                    v     = cy - 15;
                    left  = cx - 2;
                    sizeX = 5;
                    sizeY = 15;
                    break;
                case 4:
                    left  = cx - 15;
                    v     = cy - 2;
                    sizeX = 15;
                    sizeY = 5;
                    break;
            }
            for (i = 0; i < sizeY; i++, v++) {
                if (v >= 0 && v < self->height) {
                    for (u = left, j = 0; j < sizeX; j++, u++) {
                        if (u >= 0 && u < self->width) {
                            (self->range.map + v * self->width)[u] = 1;
                            if (u < minX) {
                                minX = u;
                            }
                            if (v < minY) {
                                minY = v;
                            }
                            if (u > maxX) {
                                maxX = u;
                            }
                            if (v > maxY) {
                                maxY = v;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    height = self->cells[cy * self->width + cx].height;
    for (y = minY; y <= maxY; y++) {
        for (x = minX; x <= maxX; x++) {
            row = self->range.map + y * self->width;
            if (row[x] == 0) {
                continue;
            }
            if (checkLine != 0 && (x != cx || y != cy)) {
                row[x] = 0;
                cell   = Field_GetCell(self, x, y);
                if (cell->unk_0C == 0 && cell->unk_0D == 0) {
                    continue;
                }
                if (Abs(cell->height - height) > 0x1000) {
                    continue;
                }
                if (!Field_CheckLine(self, x, y, cx, cy, height)) {
                    continue;
                }
                row[x] = 1;
            }
            count++;
        }
    }
    self->range.count = count;
    self->range.minX  = minX;
    self->range.minY  = minY;
    self->range.maxX  = maxX;
    self->range.maxY  = maxY;
}
