/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 unk_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0a[0x12];
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
    u8 step2;
    u8 unk_23;
    u8 blink;
    u8 unk_25;
    u16 timer;
    s32 zoom_step;
    u8 unk_2c[0x20];
    struct Status *menu;
    u8 pad_50[0x208];
    s32 model;
    u8 pad_25C[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

typedef struct Status {
    s8 grid[3][6];
    u8 row;
    u8 page;
    u8 cursor;
    s8 column;
    s8 direction;
    s8 arrows[2];
    u8 unk_19[0x803];
    u8 button[0x18];
    u8 unk_834;
} Status;

typedef struct SpriteArg {
    u8 cell;
    u8 unk_01;
    u8 priority;
    s8 unk_03;
    u8 unk_04;
    u8 unk_05;
    s16 x;
    s16 y;
    s16 unk_0A;
} SpriteArg;

typedef struct Point {
    u8 x;
    u8 y;
    u8 unk_02[2];
} Point;

typedef struct BgCtl {
    u8 unk_00[0x10];
    s16 x0;
    u16 y;
    u8 unk_14[0xC];
    s16 x;
} BgCtl;

extern Work data_0213b890;
extern u16 data_0213ad3c[];
s32 func_020c0148(void *a);
void func_020c4798(s32 a);
void func_020bf048(s32 a);
void func_020bf2d8(u8 a, u8 b, u8 c);
s8 func_020133a8(s32 a);
void func_020b8324(s32 a);
s32 func_0200e980(s32 value, s32 min, s32 max);
u8 func_020bf738(u8 column);
u8 func_020bf794(u8 column);
s32 func_020bf7f0(u8 column);
void func_020bf854(s32 row, s32 column);
void func_020bf924(u8 row, u8 column);

void func_020bfa64(void) {
    s8 row;
    s8 column;
    s8 key;

    if (func_020c0148(data_0213b890.menu->button) == 1) {
        func_020c4798(3);
        return;
    }
    data_0213b890.menu->direction = -1;
    row                           = data_0213b890.menu->row;
    column                        = data_0213b890.menu->column;
    data_0213b890.menu->arrows[0] = 0;
    data_0213b890.menu->arrows[1] = 0;
    func_020bf2d8(row, 0, 2);
    key = func_020133a8(1);
    if (key < 0) {
        switch (data_0213ad3c[1]) {
            case 2:
            case 0x100:
                data_0213b890.menu->direction = 0;
                break;
            case 1:
            case 0x200:
                data_0213b890.menu->direction = 1;
                break;
            case 4:
                if (column != -1) {
                    column = func_020bf794(column);
                }
                break;
            case 8:
                if (column != -1) {
                    column = func_020bf738(column);
                }
                break;
        }
    } else if (key == 0) {
        data_0213b890.menu->direction = 0;
    } else if (key == 1) {
        data_0213b890.menu->direction = 1;
    }
    if (data_0213b890.menu->direction == 0) {
        row--;
    } else if (data_0213b890.menu->direction == 1) {
        row++;
    }
    row = func_0200e980(row, 0, 2);
    if (data_0213b890.menu->row != row) {
        data_0213b890.unk_1F    = 8;
        data_0213b890.menu->row = row;
        func_020bf048(3);
        data_0213b890.unk_1E = 0;
        func_020b8324(1);
    }
    key = func_020133a8(0);
    if (key < 0) {
        if (data_0213ad3c[1] & 0x10) {
            if (func_020bf7f0(column) == 1) {
                func_020bf854(row, column);
                return;
            }
        }
    } else if (func_020bf7f0(key) == 1) {
        if (column == key) {
            func_020bf854(row, column);
            return;
        }
        column = key;
    }
    if (data_0213b890.menu->column != column) {
        func_020bf924(row, column);
        data_0213b890.menu->column = column;
        func_020b8324(1);
    }
}
