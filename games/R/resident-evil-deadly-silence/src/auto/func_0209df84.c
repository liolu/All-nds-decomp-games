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
    u8 pad0[0xF8];
    u16 padF8 : 2;
    u16 levelSet : 1;
    u16 level : 2;
    u16 padF8b : 11;
} Match;
typedef struct {
    u8 f0;
    u8 f1;
    u8 active;
} Touch;

u8 func_0200e870(u8, u16, s32, s32, s32, s32, s32, s32);
s32 func_020133a8(s32);
void func_02013638(s32, s32, const void *);
void func_0201367c(void);
void func_0209c69c(void);
void func_0209cac4(s32);
s32 func_0209f98c(void);
void func_0209f9b8(void);
void func_020b8324(s32);
void func_0209c268(void);
extern u8 data_02120a80[];
extern Keys data_0213ad3c;
extern u8 data_0213ad84;
extern Touch data_0213ae4c;
extern System data_0213b2b4;
extern u8 data_0213caa0[];
extern Match data_0213d0a0;

void func_0209df84(void) {
    s32 choice = -1;
    u16 dir;

    data_0213b2b4.work->restart = 1;
    if (*(u8 *) &data_0213b2b4.work->timer == 0) {
        data_0213b2b4.work->row      = data_0213d0a0.level;
        data_0213b2b4.work->track    = data_0213b2b4.work->row;
        data_0213d0a0.levelSet       = 0;
        data_0213b2b4.work->bit0     = 1;
        data_0213b2b4.work->levelSet = 0;
        func_0201367c();
        func_02013638(0, 0, data_02120a80);
        func_0209f9b8();
        func_0209c69c();
        func_0209cac4(0x49);
        data_0213b2b4.work->shownRow   = data_0213b2b4.work->row ^ 0xFFFF;
        data_0213b2b4.work->draw       = 1;
        data_0213b2b4.work->titleShown = 0;
        data_0213b2b4.work->onDraw     = func_0209c268;
        data_0213b2b4.work->ready      = 1;
        (*(u8 *) &data_0213b2b4.work->timer)++;
    }
    data_0213b2b4.work->left  = 0;
    data_0213b2b4.work->right = 0;
    if (data_0213b2b4.work->row == 0) {
        data_0213b2b4.work->pressA = 0;
        data_0213b2b4.work->pressB = 1;
    } else if (data_0213b2b4.work->row == 1) {
        data_0213b2b4.work->pressA = 1;
        data_0213b2b4.work->pressB = 1;
    } else {
        data_0213b2b4.work->pressA = 1;
        data_0213b2b4.work->pressB = 0;
    }
    if (data_0213ad84 == 0 && data_0213caa0[0x701] != 0) {
        if (data_0213ae4c.active != 0) {
            if (func_0209f98c() != 0) {
                choice = 0x7F;
            } else {
                choice = func_020133a8(0);
            }
        } else {
            if (data_0213ad3c.repeat & 2) {
                choice = 1;
            } else if (data_0213ad3c.repeat & 1) {
                choice = 2;
            }
            if (data_0213ad3c.pressed & 0x20) {
                choice = 0x7F;
            } else if (data_0213ad3c.pressed & 0x10) {
                choice = 0;
            }
        }
        switch (choice) {
            case 0:
                data_0213d0a0.level           = data_0213b2b4.work->row;
                data_0213d0a0.levelSet        = 1;
                data_0213b2b4.work->bit0      = 1;
                data_0213b2b4.work->level     = data_0213b2b4.work->row;
                data_0213b2b4.work->levelSet  = 1;
                data_0213b2b4.work->track     = data_0213b2b4.work->row;
                data_0213b2b4.work->sub       = 3;
                data_0213b2b4.work->timer     = 0;
                data_0213b2b4.work->connected = 1;
                data_0213b2b4.work->buttons   = 0x20;
                data_0213b2b4.work->leaving   = 0;
                func_020b8324(0x5F);
                break;
            case 1:
            case 2:
                if (choice == 1) {
                    dir                      = 2;
                    data_0213b2b4.work->left = 1;
                } else {
                    dir                       = 1;
                    data_0213b2b4.work->right = 1;
                }
                data_0213b2b4.work->row   = func_0200e870(data_0213b2b4.work->row, dir, 1, 1, 2, 0, 2, 1);
                data_0213b2b4.work->track = data_0213b2b4.work->row;
                func_020b8324(0x5D);
                break;
            case 0x7F:
                data_0213b2b4.work->connected = 1;
                data_0213b2b4.work->buttons   = 0x20;
                data_0213b2b4.work->leaving   = 1;
                func_0201367c();
                data_0213b2b4.work->sub   = 1;
                data_0213b2b4.work->timer = 0;
                func_020b8324(0x5E);
                break;
        }
    }
}
