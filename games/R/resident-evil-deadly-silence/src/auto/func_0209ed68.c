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
    union {
        s32 value;
        struct {
            u8 state;
            u8 sub;
            u16 timer;
        } b;
    } head;
    void *callback;
    void *onDraw;
    void *onUpdate;
    u8 pages[3][0x280];
    Screen main;
    Screen window;
    u8 pad2848[0x240];
    u8 buffer[0x420];
    u8 names[4][0x14];
    u8 names2[4][0x14];
    u8 pad2f48[0x10];
    u16 cell;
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
    u8 synced : 1;
    u8 pad60 : 2;
    u8 pressA : 1;
    u8 pressB : 1;
    u8 left : 1;
    u8 right : 1;
    u8 dirty : 1;
    u8 connected : 1;
    u8 leaving : 1;
    u8 closing : 1;
    u8 changed : 1;
    u8 locked : 1;
    u8 pad62 : 6;
    u8 blinkLayer;
    u8 track;
    u8 playing;
    u8 pad2f66[2];
    union {
        u8 data[0x60];
        struct {
            u8 next;
            u8 unk_01[3];
            u8 body[0x16];
            u16 pad0 : 5;
            u16 channel : 4;
            u16 pad9 : 7;
            u8 pad1c[8];
            u8 f24;
        } s;
    } packet;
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
    u8 unk_00[0x300];
    u8 command;
    u8 unk_301[0x400];
    u8 ready;
    u8 error;
    u8 unk_703;
    u8 linked;
    u8 channel;
    u8 id;
    u8 unk_707[2];
    u8 f709;
} Net;
typedef struct {
    s32 f0;
    s16 f4;
    s16 priority;
    u8 dirty;
    u8 pad9[3];
    void *map;
} Layer;

void func_02106070(u16, void *, u32);
static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}
extern Net data_0213caa0;
extern u8 data_0213cda0[];
extern Layer data_027e01ac;
void func_020b8374(void);
void func_020b842c(s32, s32);

void func_0209f870(void);
void func_020038b8(const void *);
void func_0206fe7c(void *, s32, s32, s32, void *);
extern const u8 data_02120b04[];
extern u8 data_0213ade4[];

void func_0209ed68(void) {
    u8 *source = data_0213cda0;

    data_0213b2b4.work->restart = 1;
    if (data_0213caa0.ready != 0 && data_0213caa0.linked == 0) {
        func_020b8374();
        func_020b842c(6, 0xBF);
        func_0209f870();
        func_020038b8(data_02120b04);
        data_0213b2b4.work->cell       = 0;
        data_0213b2b4.work->track      = 3;
        data_0213b2b4.work->playing    = 0xFF;
        data_0213b2b4.work->draw       = 0;
        data_0213b2b4.work->titleShown = 0;
        data_0213b2b4.work->head.value = 1;
        data_0213b2b4.work->callback   = 0;
        data_0213b2b4.work->closing    = 0;
        func_0206fe7c(data_0213ade4, 2, 0x4E, 1, data_0213b2b4.work->pages);
        data_027e01ac.map      = data_0213b2b4.work->pad2848;
        data_027e01ac.priority = 0x600;
        data_027e01ac.f4       = 0;
        data_027e01ac.dirty    = 0;
        func_02003ba0(0);
        func_02106088(source, data_0213b2b4.work->packet.data, 0x60);
        Clear16(data_0213b2b4.work->names, 0x50);
        Clear16(data_0213b2b4.work->names2, 0x50);
    }
}
