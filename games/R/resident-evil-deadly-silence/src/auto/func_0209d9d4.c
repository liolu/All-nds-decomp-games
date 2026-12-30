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
    void (*onDraw)(void);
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
    u8 offline : 1;
    u8 pad60 : 2;
    u8 pressA : 1;
    u8 pressB : 1;
    u8 left : 1;
    u8 right : 1;
    u8 dirty : 1;
    u8 connected : 1;
    u8 leaving : 1;
    u8 ready : 1;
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
    u16 pad82 : 2;
    u16 levelSet : 1;
    u16 level : 2;
    u16 pad82b : 11;
    u8 order[4];
    u8 room;
    u8 difficulty;
    u8 pad2f8a;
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
    u16 held;
    u16 pressed;
    u16 released;
    u16 repeat;
} Keys;
typedef struct {
    u8 f0;
    u8 f1;
    u8 active;
} Touch;
typedef struct {
    u8 pad0[0x20];
    u8 open[9];
} Rooms;

u8 func_0200e870(u8, u16, s32, s32, s32, s32, s32, s32);
s8 func_020133a8(s32);
void func_02013638(s32, s32, const void *);
void func_0201367c(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_0209c04c(void);
void func_0209c69c(void);
s32 func_0209c840(u8, u8);
s32 func_0209c8a4(u8, u8, s8);
s32 func_0209c91c(u8, u8, s8);
s32 func_0209ca48(void);
void func_0209cac4(s32);
s32 func_0209f98c(void);
void func_0209f9b8(void);
void func_0209fabc(s32);
void func_020b6820(s32);
void func_020b8324(s32);
void func_020d914c(void);
extern const u16 data_02120a90[];
extern u8 data_02120b64[];
extern Keys data_0213ad3c;
extern u8 data_0213ad84;
extern Rooms data_0213ae0c;
extern u8 data_0213ae2c[];
extern Touch data_0213ae4c;
extern System data_0213b2b4;
extern u8 data_0213caa0[];

void func_0209d9d4(void) {
    s16 choice = -1;

    data_0213b2b4.work->restart = 1;
    if (*(u8 *) &data_0213b2b4.work->timer == 0) {
        *(u16 *) &data_0213b2b4.work->row = 0;
        if (data_0213b2b4.work->room != 0xFF) {
            data_0213b2b4.work->column = data_0213b2b4.work->room % 2;
            data_0213b2b4.work->row    = data_0213b2b4.work->room / 2;
        }
        func_0201367c();
        func_02013638(0, 0, data_02120b64);
        func_0209f9b8();
        func_0209c69c();
        func_0209cac4(0x4A);
        data_0213b2b4.work->draw       = 1;
        data_0213b2b4.work->titleShown = 0;
        data_0213b2b4.work->onDraw     = func_0209c04c;
        data_0213b2b4.work->ready      = 1;
        data_0213ae0c.open[0] |= 1;
        data_0213ae0c.open[1] |= 1;
        func_0206fcf8(0, 2, 0, 0x100);
        (*(u8 *) &data_0213b2b4.work->timer)++;
    }
    if (data_0213ad84 == 0 && data_0213caa0[0x701] != 0 && func_0209ca48() == 0) {
        if (data_0213ae4c.active != 0) {
            if (func_0209f98c() != 0) {
                choice = 0x7F;
            } else {
                choice = func_020133a8(0);
            }
        } else {
            u8 row;
            u8 current;
            s32 next;
            u8 column;

            column  = data_0213b2b4.work->column;
            row     = data_0213b2b4.work->row;
            current = column + row * 2;

            data_0213b2b4.work->column = func_0200e870(column, data_0213ad3c.repeat, 1, 8, 4, 0, 1, 0);
            data_0213b2b4.work->row    = func_0200e870(data_0213b2b4.work->row, data_0213ad3c.repeat, 1, 1, 2, 0,
                                                    data_0213b2b4.work->column != 0 ? 3 : 4, 0);
            if (column != data_0213b2b4.work->column) {
                next = func_0209c8a4(data_0213b2b4.work->row, data_0213b2b4.work->column,
                                     column > data_0213b2b4.work->column ? 1 : -1);
                if (next == -1) {
                    next = current;
                }
            } else {
                next =
                    func_0209c91c(data_0213b2b4.work->row, data_0213b2b4.work->column, row > data_0213b2b4.work->row ? -1 : 1);
                if (next == -1) {
                    next = current;
                }
            }
            data_0213b2b4.work->column = next % 2;
            data_0213b2b4.work->row    = next / 2;
            if (row != data_0213b2b4.work->row || column != data_0213b2b4.work->column) {
                func_020b8324(0x5D);
            }
            if (data_0213ad3c.pressed & 0x20) {
                choice = 0x7F;
            } else if (data_0213ad3c.pressed & 0x10) {
                choice = 10;
            }
        }
        switch (choice) {
            case 10:
                choice = data_0213b2b4.work->column + data_0213b2b4.work->row * 2;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8: {
                s32 room   = (u8) choice;
                s32 column = room % 2;
                s32 row    = room / 2;

                if (func_0209c840(row, column) != 0) {
                    u8 open;

                    data_0213b2b4.work->column = column;
                    data_0213b2b4.work->row    = row;
                    data_0213b2b4.work->room   = room;
                    open                       = data_0213ae2c[data_0213b2b4.work->room];
                    if ((open & 4) && (data_0213ad3c.held & 0x200)) {
                        data_0213b2b4.work->difficulty = 2;
                    } else if ((open & 2) && (data_0213ad3c.held & 0x100)) {
                        data_0213b2b4.work->difficulty = 1;
                    } else {
                        data_0213b2b4.work->difficulty = 0;
                    }
                    data_0213b2b4.work->sub   = 4;
                    data_0213b2b4.work->timer = 0;
                    func_020b6820(data_02120a90[data_0213b2b4.work->room]);
                    data_0213b2b4.work->connected = 1;
                    data_0213b2b4.work->buttons   = 0x20;
                    data_0213b2b4.work->leaving   = 0;
                }
                break;
            }
            case 9:
                break;
            case 0x7F:
                data_0213b2b4.work->connected = 1;
                data_0213b2b4.work->buttons   = 0x20;
                data_0213b2b4.work->leaving   = 1;
                func_0201367c();
                if (data_0213b2b4.work->offline != 0) {
                    data_0213b2b4.work->sub   = 2;
                    data_0213b2b4.work->timer = 0;
                } else {
                    func_020d914c();
                    func_0209fabc(0);
                    func_0206fcf8(4, 1, 1, 0x100);
                }
                func_020b8324(0x5E);
                break;
        }
    }
}
