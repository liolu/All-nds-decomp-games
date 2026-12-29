/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213bec4[];

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0xdc];
    u8 *unk_dc;
} Obj;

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
    u8 unk_0a[0x14];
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

typedef struct Object {
    u8 unk_00[8];
    u8 item;
} Object;

typedef struct Cell {
    u8 cell;
    u8 slot;
} Cell;

typedef struct PageInfo {
    u8 item;
    u8 count;
    u16 text;
    u8 unk_04[8];
} PageInfo;

typedef struct System {
    u8 unk_00[0x44];
    u32 flags;
    u32 options;
} System;

extern Work data_0213b890;
extern System data_0213bdcc;
extern Cell data_02124ccc[];
extern Cell data_02124cac[];
extern PageInfo data_02124cf0[];
extern u8 data_02144cc0[];
extern u8 data_0213ad98[];
extern u8 data_0213bde0[];
s32 func_020b39e4(void *flags, s32 bit);
void func_020b3a24(void *flags, s32 bit);
void func_020b6530(s32 a);
void func_020b502c(Object *a);
void func_020b37ac(Object *a);
void func_02003a0c(s32 a);
void func_020b8324(s32 a);
void func_020c4798(s32 a);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);

void func_020beb20(void) {
    u8 slots[18];
    Cell *cells;
    u8 row;
    u8 j;
    u8 slot;
    s32 bit;
    u8 i;
    u8 item;
    s8 page;
    Object *obj;

    if (data_0213bdcc.options & 0x20000) {
        cells = data_02124ccc;
    } else {
        cells = data_02124cac;
    }
    for (i = 0; i < 18; i++) {
        slots[i] = 0xFF;
    }
    bit = data_02124cf0[3].item - 0x54;
    for (i = 0; i < 17; i++) {
        u8 cell = cells[i].cell;

        slot = cells[i].slot;

        if (i == 3) {
            if (slots[slot] == 0xFF) {
                slots[slot] = func_020b39e4(data_0213bec4, bit) ? 3 : -1;
            }
        } else {
            slots[slot] = func_020b39e4(data_0213bec4, data_02124cf0[cell].item - 0x54) ? cell : -1;
        }
    }
    i = 0;
    for (row = 0; row < 3; row++) {
        for (j = 0; j < 6; j++) {
            data_0213b890.menu->grid[row][j] = slots[i++];
        }
    }
    page = -1;
    if (data_0213bdcc.flags & 0x100) {
        obj              = *(Object **) (((Obj *) data_02144cc0)->unk_dc + 8);
        item             = obj->item;
        data_0213ad98[6] = item;
        if (((Unk1 *) &data_0213b890)->unk_05 != 0 && item == 0x5F && !func_020b39e4(data_0213bde0, 0x62)) {
            data_0213b890.menu->unk_834 = 1;
            func_020b6530(0);
        }
        for (i = 0; i < 17; i++) {
            if (item == data_02124cf0[i].item) {
                page = i;
            }
        }
        data_0213b890.menu->page = page;
        func_020b3a24(data_0213bec4, item - 0x54);
        func_020b502c((Object *) ((Obj *) data_02144cc0)->unk_dc);
        func_020b37ac(obj);
        data_0213ad98[0x13] = obj->item;
        func_02003a0c(1);
        func_020b8324(3);
        func_020c4798(2);
        func_0206fcf8(0, 1, 1, 0x100);
    }
}
