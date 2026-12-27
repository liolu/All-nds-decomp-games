/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Rect {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;
} Rect;

typedef struct Point {
    s32 x;
    s32 y;
} Point;

typedef struct Data {
    Point textPos[4];
    Point iconPos[4];
    Rect frames[4];
    Rect windows[4];
} Data;

extern Data data_ov008_020d3398;

static inline void Rect_Init(Rect *self, u16 left, u16 top, u16 right, u16 bottom) {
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

__declspec(INIT) void __sinit_ov008_020d29b4(void) {
    Point *icon1;
    Point *icon2;
    Point *icon3;
    Point *text1;
    Point *text2;
    Point *text3;
    Rect *frame1;
    Rect *frame2;
    Rect *frame3;
    Rect *window1;
    Rect *window2;
    Rect *window3;

    Point_Init(&data_ov008_020d3398.iconPos[0], 0x80000, 0x50000);
    icon1 = &data_ov008_020d3398.iconPos[1];
    Point_Init(icon1, 0x80000, 0x68000);
    icon2 = &data_ov008_020d3398.iconPos[2];
    Point_Init(icon2, 0x80000, 0x80000);
    icon3 = &data_ov008_020d3398.iconPos[3];
    Point_Init(icon3, 0x80000, 0x98000);
    Rect_Init(&data_ov008_020d3398.frames[0], 0x48, 0x40, 0xB8, 0x50);
    frame1 = &data_ov008_020d3398.frames[1];
    Rect_Init(frame1, 0x48, 0x58, 0xB4, 0x68);
    frame2 = &data_ov008_020d3398.frames[2];
    Rect_Init(frame2, 0x58, 0x70, 0xA8, 0x80);
    frame3 = &data_ov008_020d3398.frames[3];
    Rect_Init(frame3, 8, 0x88, 0xD0, 0x98);
    Rect_Init(&data_ov008_020d3398.windows[0], 6, 0x1D, 0xFA, 0x42);
    window1 = &data_ov008_020d3398.windows[1];
    Rect_Init(window1, 6, 0x4C, 0xFA, 0x72);
    window2 = &data_ov008_020d3398.windows[2];
    Rect_Init(window2, 6, 0x7C, 0xFA, 0xA2);
    window3 = &data_ov008_020d3398.windows[3];
    Rect_Init(window3, 8, 0xA0, 0x80, 0xC0);
    Point_Init(&data_ov008_020d3398.textPos[0], 0x30000, 0x20000);
    text1 = &data_ov008_020d3398.textPos[1];
    Point_Init(text1, 0x30000, 0x50000);
    text2 = &data_ov008_020d3398.textPos[2];
    Point_Init(text2, 0x30000, 0x80000);
    text3 = &data_ov008_020d3398.textPos[3];
    Point_Init(text3, 0x10000, 0xAC000);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d29b4_ctor)(void) = __sinit_ov008_020d29b4;
