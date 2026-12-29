/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
extern u8 data_0213caa0[];
typedef struct {
    u64 x, mul, add;
} RandContext32;

extern RandContext32 data_027e0064;

static inline u32 Rand32(RandContext32 *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

static inline u32 RandHigh(RandContext32 *context) {
    context->x = context->mul * context->x + context->add;
    return (u32) (context->x >> 32);
}
static inline u32 Rand32b(RandContext32 *context, u32 max) {
    context->x = context->x * context->mul + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) ((max * (context->x >> 32)) >> 32);
}
void func_0209d100(void) {
    u32 count;
    u32 i;

    data_0213b2b4.work->f2f8c   = 1;
    data_0213b2b4.work->restart = 1;
    if (data_0213caa0[0x706] == 0) {
        count = func_02110004(data_0213b2b4.work->mask);
        for (i = 0; i < 4; i++) {
            ((u8 *) data_0213b2b4.work)[i + 0x2F84] = i;
        }
        func_0200e38c(data_0213b2b4.work->order, 4);
        func_0200e38c(data_0213b2b4.work->order, count);
        data_0213b2b4.work->seed = (u8) (Rand32(&data_027e0064, 0) >> 7);
    }
    data_0213b2b4.work->sub   = 7;
    data_0213b2b4.work->timer = 0;
    data_0213b2b4.work->next  = 5;
}
