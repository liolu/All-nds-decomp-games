/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02120ad4[];
extern const u8 data_02120adc[];
extern const u8 data_02120bf4[];
extern const u8 data_02120ae4[];

typedef struct {
    u8 text[2];
} Pair;
typedef struct {
    u16 maps[2][0x400];
    u16 *map;
    u8 slots[0x50];
    u8 unk_1054[4];
    u16 tile;
    u8 engine : 1;
    u8 page : 1;
    u8 layer;
} Screen;
typedef struct {
    u8 state;
    u8 sub;
    u16 timer;
    void *callback;
    void *onDraw;
    void *onUpdate;
    u8 pages[3][0x280];
    Screen main;
    Screen window;
    u8 pad2848[0x240];
    u8 buffer[0x420];
    u8 names[4][0x14];
    u8 pad2ef8[0x60];
    u8 row;
    u8 column;
    u8 f2f5a;
    u8 buttons;
    u8 shownRow;
    u8 f2f5d;
    u8 f2f5e;
    u8 shown;
    u8 restart : 1;
    u8 draw : 1;
    u8 update : 1;
    u8 titleShown : 1;
    u8 layersHidden : 1;
    u8 pad60 : 3;
    u8 pressA : 1;
    u8 pressB : 1;
    u8 left : 1;
    u8 right : 1;
    u8 dirty : 1;
    u8 connected : 1;
    u8 leaving : 1;
    u8 pad61 : 1;
    u8 bit0 : 1;
    u8 locked : 1;
    u8 pad62 : 6;
    u8 blinkLayer;
    u8 track;
    u8 playing;
    u8 pad2f66[2];
    u8 next;
    u8 pad2f69[0x17];
    u16 mask;
    u8 pad2f82[2];
    u8 order[4];
    u8 pad2f88[3];
    u8 seed;
    u8 f2f8c;
} Work;
typedef struct {
    u8 unk_00[0xA4];
    u16 counter;
    void (*handler)(void);
    u8 padac[0xC];
    Work *work;
} System;
typedef struct {
    u8 x;
    u8 y;
    u8 unk_02[2];
} Pos;

void func_0209f4c8(Screen *, s32, const void *, s32, s32);
void func_0209f910(s32, u8, s32, s32, s32, s32);
void func_0209f950(void);
void func_02106088(void *, void *, u32);
void func_020b8324(s32);
void func_0200e38c(void *, s32);
s32 func_02110004(s32);
void func_02003b24(s32);
void func_02003ba0(s32);
void func_02103720(void *, const void *, s32, s32);
u8 *func_020d8e0c(s32);
extern System data_0213b2b4;
typedef struct {
    u16 tile;
    u16 unk_02[3];
} RowInfo;

extern RowInfo data_02120c56[];
extern u8 data_0213b1b4[];
extern Pos data_02120a80[];

void func_0209c268(void) {
    if (data_0213b2b4.work->titleShown == 0) {
        func_0209f4c8(&data_0213b2b4.work->main, 0, data_02120ad4, 0xE75C, 0);
        data_0213b2b4.work->titleShown = 1;
    }
    if (data_0213b2b4.work->shownRow != data_0213b2b4.work->row) {
        data_0213b2b4.work->shownRow = data_0213b2b4.work->row;
        func_02106088(data_0213b2b4.work->pages[data_0213b2b4.work->row], data_0213b2b4.work->buffer, 0x280);
        data_0213b2b4.work->dirty = 1;
        func_0209f4c8(&data_0213b2b4.work->main, 1, data_02120adc, data_02120c56[data_0213b2b4.work->row].tile, 0);
        func_02103720(data_0213b1b4, data_02120bf4, data_0213b2b4.work->row + 1, 3);
        func_0209f4c8(&data_0213b2b4.work->main, 2, data_02120ae4, (s32) data_0213b1b4, 0);
    }
    if (data_0213b2b4.work->buttons & 4) {
        if (data_0213b2b4.work->leaving != 0) {
            func_0209f910(0, 0, 0xDC, 0xA0, 1, 0);
        } else {
            func_0209f910(0, 0x13, 0x20, 0x28, 0, 2);
        }
    }
    func_0209f910(0, 1, data_02120a80[1].x, data_02120a80[1].y, data_0213b2b4.work->left, 0);
    func_0209f910(0, 2, data_02120a80[2].x, data_02120a80[2].y, data_0213b2b4.work->right, 0);
    func_0209f910(0, 0, 0xDC, 0xA0, 0, 0);
    func_0209f950();
}
