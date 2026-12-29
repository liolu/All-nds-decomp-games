/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_02124b3c[];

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
extern BgCtl data_027e01ac;
void func_020038b8(s32 a);
s32 func_020bf060(s32 limit, s32 step);
s32 func_020bf0a0(s32 limit, s32 step);
void func_020bf924(u8 row, u8 column);
void func_020bf048(s32 a);

void func_020bfcf8(void) {
    switch (data_0213b890.step2) {
        case 0:
            if (data_0213b890.menu->direction == 1) {
                data_027e01ac.x = -0xD6;
            } else {
                data_027e01ac.x = 0xE4;
            }
            func_020038b8(data_02124b3c[data_0213b890.menu->row]);
            data_0213b890.unk_1E = 1;
            data_0213b890.step2  = 1;
            break;
        case 1:
            switch (data_0213b890.menu->direction) {
                case 1:
                    if (func_020bf0a0(0, 0x32) == 1) {
                        data_0213b890.step2 = 2;
                    }
                    break;
                case 0:
                    if (func_020bf060(0, 0x32) == 1) {
                        data_0213b890.step2 = 2;
                    }
                    break;
            }
            break;
        case 2:
            if (data_0213b890.menu->column != -1) {
                func_020bf924(data_0213b890.menu->row, data_0213b890.menu->column);
            }
            func_020bf048(2);
            break;
    }
}
