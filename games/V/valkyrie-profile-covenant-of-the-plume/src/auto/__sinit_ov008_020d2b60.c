/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    u8 left;
    u8 top;
    u8 right;
    u8 bottom;
} Cell;

typedef struct Rect {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;
} Rect;

typedef struct Data {
    Cell tabs[2];
    Rect cursor;
    Cell rows[8];
} Data;

extern Data data_ov008_020d361c;

static inline void Cell_Init(Cell *self, u8 left, u8 top, u8 right, u8 bottom) {
    self->left   = left;
    self->top    = top;
    self->right  = right;
    self->bottom = bottom;
}

static inline void Rect_Init(Rect *self, u16 left, u16 top, u16 right, u16 bottom) {
    self->left   = left;
    self->top    = top;
    self->right  = right;
    self->bottom = bottom;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov008_020d2b60(void) {
    Cell *row1;
    Cell *row2;
    Cell *row3;
    Cell *row4;
    Cell *row5;
    Cell *row6;
    Cell *row7;

    Cell_Init(&data_ov008_020d361c.rows[0], 0, 4, 0x20, 6);
    row1 = &data_ov008_020d361c.rows[1];
    Cell_Init(row1, 0, 6, 0x20, 8);
    row2 = &data_ov008_020d361c.rows[2];
    Cell_Init(row2, 0, 8, 0x20, 0xA);
    row3 = &data_ov008_020d361c.rows[3];
    Cell_Init(row3, 0, 0xA, 0x20, 0xC);
    row4 = &data_ov008_020d361c.rows[4];
    Cell_Init(row4, 0, 0xC, 0x20, 0xE);
    row5 = &data_ov008_020d361c.rows[5];
    Cell_Init(row5, 0, 0xE, 0x20, 0x10);
    row6 = &data_ov008_020d361c.rows[6];
    Cell_Init(row6, 0, 0x10, 0x20, 0x12);
    row7 = &data_ov008_020d361c.rows[7];
    Cell_Init(row7, 0, 0x12, 0x20, 0x14);
    Cell_Init(&data_ov008_020d361c.tabs[0], 0, 0x15, 0x20, 0x17);
    Cell_Init(&data_ov008_020d361c.tabs[1], 0, 0x17, 0x20, 0x19);
    Rect_Init(&data_ov008_020d361c.cursor, 0x20, 0x90, 0xE0, 0xA0);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d2b60_ctor)(void) = __sinit_ov008_020d2b60;
