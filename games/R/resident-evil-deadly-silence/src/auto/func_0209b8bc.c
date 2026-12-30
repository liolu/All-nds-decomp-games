/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 pad2848[0x600];
    u8 text[0x60];
    u8 names[4][0x14];
    u8 shownNames[4][0x14];
    u8 colors[4];
    u8 nameShown[4];
    u8 pad2f50[8];
    u8 row;
    u8 column;
    u8 f2f5a;
    u8 buttons;
    u8 shownRow;
    u8 shownMode;
    u8 f2f5e;
    u8 shown;
    u8 restart : 1;
    u8 draw : 1;
    u8 update : 1;
    u8 titleShown : 1;
    u8 layersHidden : 1;
    u8 host : 1;
    u8 ready : 1;
    u8 pad60 : 1;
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
    u8 shownReady;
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

typedef struct {
    u8 x, y, w, h;
    u32 attr;
} Rect;

typedef struct {
    u16 tile;
    u16 unk_02[3];
} RowInfo;

typedef struct {
    u8 state;
    u8 unk_01[0x19];
    u16 hasMode : 1;
    u16 mode : 1;
    u16 hasStage : 1;
    u16 stage : 2;
    u16 bits5 : 11;
} Packet;

typedef struct {
    u8 unk_00[0x706];
    u8 player;
    u8 unk_707[0x11];
    u16 connected;
} Link;

extern System data_0213b2b4;
extern Link data_0213caa0;
extern const Pos data_02120aa4[];
extern const Rect data_02120bbc[];
extern const RowInfo data_02120c56[];
extern u8 data_0213b1b4[];

s32 func_0200e344(void *, void *, s32);
void func_0209f3cc(Screen *, s32, const Rect *);
void func_0209f4c8(Screen *, s32, const Rect *, s32, s32);
void func_0209f714(void *, u8 *);
void func_0209f910(s32, u8, u16, u16, s32, s32);
void func_0209f950(void);
void func_020b8324(s32);
Packet *func_020d8e0c(s32);
void func_02106070(u16, void *, u32);
void func_02106088(void *, void *, u32);
void func_021060a4(u32, void *, u32);

static inline void Clear32(void *dest, u32 size) {
    volatile u32 value = 0;
    func_021060a4(value, dest, size);
}

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

void func_0209b8bc(void) {
    Packet *packet = func_020d8e0c(0);
    u32 i;
    u8 mode;
    u8 stage;
    u8 color;

    if (data_0213b2b4.work->titleShown == 0) {
        data_0213b2b4.work->shownMode    = 0xFF;
        data_0213b2b4.work->shownRow     = 0xFF;
        data_0213b2b4.work->shownReady   = 0xFF;
        data_0213b2b4.work->colors[0]    = 1;
        data_0213b2b4.work->colors[1]    = 1;
        data_0213b2b4.work->colors[2]    = 1;
        data_0213b2b4.work->colors[3]    = 1;
        data_0213b2b4.work->nameShown[0] = 0;
        data_0213b2b4.work->nameShown[1] = 0;
        data_0213b2b4.work->nameShown[2] = 0;
        data_0213b2b4.work->nameShown[3] = 0;
        Clear32(data_0213b2b4.work->text, sizeof(data_0213b2b4.work->text));
        Clear16(data_0213b2b4.work->shownNames, sizeof(data_0213b2b4.work->shownNames));
        data_0213b2b4.work->titleShown = 1;
    }

    if (data_0213b2b4.work->column == 4) {
        if ((!data_0213b2b4.work->locked ? data_0213b2b4.work->ready : data_0213b2b4.work->shownReady) == 1) {
            func_0209f910(0, 0x16, data_02120aa4[4].x, data_02120aa4[4].y, 0, 0);
        }
    } else {
        func_0209f910(0, 0x15, data_02120aa4[data_0213b2b4.work->column].x, data_02120aa4[data_0213b2b4.work->column].y, 0, 0);
    }

    if (data_0213b2b4.work->leaving) {
        if (data_0213b2b4.work->buttons & 4) {
            func_0209f910(0, 0, 0xDC, 0xA0, 1, 0);
        }
    } else if (data_0213b2b4.work->column == 4) {
        if (data_0213b2b4.work->buttons & 4) {
            func_0209f910(0, 0x12, data_02120aa4[4].x, data_02120aa4[4].y, 0, 2);
        }
    } else if (data_0213b2b4.work->buttons & 4) {
        func_0209f910(0, 0x19, data_02120aa4[data_0213b2b4.work->column].x, data_02120aa4[data_0213b2b4.work->column].y, 1, 0);
    } else {
        func_0209f910(0, 0x19, data_02120aa4[data_0213b2b4.work->column].x, data_02120aa4[data_0213b2b4.work->column].y, 0, 0);
    }

    mode = 2;
    if (packet != 0) {
        if (packet->hasMode) {
            mode = packet->mode;
        }
    } else if (data_0213b2b4.work->shownMode != 0xFF) {
        mode = data_0213b2b4.work->shownMode;
    }
    if (data_0213b2b4.work->shownMode != mode) {
        data_0213b2b4.work->shownMode = mode;
        if (mode < 2) {
            func_0209f4c8(&data_0213b2b4.work->main, 0, &data_02120bbc[0], mode + 0xE75A, 0);
        } else {
            func_0209f3cc(&data_0213b2b4.work->main, 0, &data_02120bbc[0]);
        }
    }

    stage = 3;
    if (packet != 0) {
        if (packet->hasStage) {
            stage = packet->stage;
        }
    } else if (data_0213b2b4.work->shownRow != 0xFF) {
        stage = data_0213b2b4.work->shownRow;
    }
    if (data_0213b2b4.work->shownRow != stage) {
        data_0213b2b4.work->shownRow = stage;
        if (stage < 3) {
            func_0209f4c8(&data_0213b2b4.work->main, 1, &data_02120bbc[1], data_02120c56[stage].tile, 0);
        } else {
            func_0209f3cc(&data_0213b2b4.work->main, 1, &data_02120bbc[1]);
        }
    }

    for (i = 0; i < 4; i++) {
        if (data_0213caa0.connected & (1 << i)) {
            packet = func_020d8e0c(i);

            if (func_0200e344(data_0213b2b4.work->names[i], data_0213b2b4.work->shownNames[i], 0x14) == 0) {
                func_02106088(data_0213b2b4.work->names[i], data_0213b2b4.work->shownNames[i], 0x14);
                func_0209f714(data_0213b2b4.work->names[i], data_0213b1b4);
                func_0209f4c8(&data_0213b2b4.work->main, (u8) (i + 2), &data_02120bbc[i + 2], (s32) data_0213b1b4,
                              (u8) (i + 2));
                ((Work *) (i + (u32) data_0213b2b4.work))->nameShown[0] = 1;
                func_020b8324(0x86);
            }
            if (data_0213caa0.player == i) {
                color = 0;
            } else {
                color = ((Work *) (i + (u32) data_0213b2b4.work))->colors[0];
                if (packet != 0 && packet->state != 7) {
                    if (packet->state == 3 || packet->state == 4 || packet->state == 5 || packet->state == 6) {
                        color = 0;
                    } else {
                        color = 1;
                    }
                }
            }
            ((Work *) (i + (u32) data_0213b2b4.work))->colors[0] = color;
            func_0209f910(0, 4, 0xB8, i * 0x18 + 0x40, color, 0);
            if (data_0213b2b4.work->host && i != 0) {
                func_0209f910(0, 0x19, data_02120aa4[i].x, data_02120aa4[i].y, 0, 0);
            }
        } else if (((Work *) (i + (u32) data_0213b2b4.work))->nameShown[0] != 0) {
            if (func_0200e344(data_0213b2b4.work->names[i], data_0213b2b4.work->shownNames[i], 0x14) == 0) {
                func_02106088(data_0213b2b4.work->names[i], data_0213b2b4.work->shownNames[i], 0x14);
                func_0209f3cc(&data_0213b2b4.work->main, (u8) (i + 2), &data_02120bbc[i + 2]);
                ((Work *) (i + (u32) data_0213b2b4.work))->nameShown[0] = 0;
                func_020b8324(0x86);
            } else {
                func_0209f910(0, 4, 0xB8, i * 0x18 + 0x40, ((Work *) (i + (u32) data_0213b2b4.work))->colors[0], 0);
            }
        }
    }

    if (!data_0213b2b4.work->locked && data_0213b2b4.work->shownReady != data_0213b2b4.work->ready) {
        if (data_0213b2b4.work->ready) {
            func_0209f4c8(&data_0213b2b4.work->main, 6, &data_02120bbc[6], 0xE75D, 0);
            func_020b8324(0x43);
        } else {
            func_0209f4c8(&data_0213b2b4.work->main, 6, &data_02120bbc[6], 0xE761, 0);
        }
        data_0213b2b4.work->shownReady = data_0213b2b4.work->ready;
    }
    func_0209f910(0, 0, 0xDC, 0xA0, 0, 0);
    func_0209f950();
}
