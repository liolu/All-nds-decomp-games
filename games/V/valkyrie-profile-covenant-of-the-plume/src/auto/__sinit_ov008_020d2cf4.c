/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    u8 left;
    u8 top;
    u8 right;
    u8 bottom;
} Cell;

typedef struct Point {
    s32 x;
    s32 y;
} Point;

typedef struct Data {
    Cell titles[3];
    Point upper[4];
    Point lower[4];
    Cell labels[8];
} Data;

extern Data data_ov008_020d39f0;

static inline void Cell_Init(Cell *self, u8 left, u8 top, u8 right, u8 bottom) {
    self->left   = left;
    self->top    = top;
    self->right  = right;
    self->bottom = bottom;
}

static inline void Point_Init(Point *self, s32 x, s32 y) {
    self->x = x;
    self->y = y;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov008_020d2cf4(void) {
    Point *up1;
    Point *up2;
    Point *up3;
    Point *low1;
    Point *low2;
    Point *low3;
    Cell *title1;
    Cell *title2;
    Cell *label1;
    Cell *label2;
    Cell *label3;
    Cell *label4;
    Cell *label5;
    Cell *label6;
    Cell *label7;

    Point_Init(&data_ov008_020d39f0.upper[0], 0x80000, 0x20000);
    up1 = &data_ov008_020d39f0.upper[1];
    Point_Init(up1, 0xA0000, 0x50000);
    up2 = &data_ov008_020d39f0.upper[2];
    Point_Init(up2, 0xC0000, 0x80000);
    up3 = &data_ov008_020d39f0.upper[3];
    Point_Init(up3, 0xE0000, 0);
    Point_Init(&data_ov008_020d39f0.lower[0], 0x80000, 0x42000);
    low1 = &data_ov008_020d39f0.lower[1];
    Point_Init(low1, 0xA0000, 0x42000);
    low2 = &data_ov008_020d39f0.lower[2];
    Point_Init(low2, 0xC0000, 0x42000);
    low3 = &data_ov008_020d39f0.lower[3];
    Point_Init(low3, 0xE0000, 0x42000);
    Cell_Init(&data_ov008_020d39f0.titles[0], 1, 0, 6, 2);
    title1 = &data_ov008_020d39f0.titles[1];
    Cell_Init(title1, 1, 2, 8, 2);
    title2 = &data_ov008_020d39f0.titles[2];
    Cell_Init(title2, 1, 4, 0xB, 2);
    Cell_Init(&data_ov008_020d39f0.labels[0], 1, 6, 2, 1);
    label1 = &data_ov008_020d39f0.labels[1];
    Cell_Init(label1, 1, 7, 2, 1);
    label2 = &data_ov008_020d39f0.labels[2];
    Cell_Init(label2, 0xF, 8, 4, 1);
    label3 = &data_ov008_020d39f0.labels[3];
    Cell_Init(label3, 0x13, 8, 4, 1);
    label4 = &data_ov008_020d39f0.labels[4];
    Cell_Init(label4, 0x17, 8, 4, 1);
    label5 = &data_ov008_020d39f0.labels[5];
    Cell_Init(label5, 0x1B, 8, 4, 1);
    label6 = &data_ov008_020d39f0.labels[6];
    Cell_Init(label6, 0x16, 4, 8, 2);
    label7 = &data_ov008_020d39f0.labels[7];
    Cell_Init(label7, 0x14, 4, 2, 2);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d2cf4_ctor)(void) = __sinit_ov008_020d2cf4;
