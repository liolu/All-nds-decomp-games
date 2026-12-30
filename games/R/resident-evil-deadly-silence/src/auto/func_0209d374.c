/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 row;
    u8 column;
} Cursor;

typedef struct {
    u8 state;
    u8 sub;
    union {
        u16 timer;
        u8 step;
    } u;
    void *callback;
    void (*onDraw)(void);
    void *onUpdate;
    u8 pad10[0x2f48];
    union {
        u16 both;
        struct {
            u8 row;
            u8 column;
        } b;
    } cursor;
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
    u8 online : 1;
    u8 ready : 1;
    u8 pressA : 1;
    u8 pressB : 1;
    u8 left : 1;
    u8 right : 1;
    u8 dirty : 1;
    u8 connected : 1;
    u8 leaving : 1;
    u8 cancel : 1;
    u8 bit7 : 1;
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
    u8 pad2f88[2];
    u8 f2f8a;
    u8 seed;
    u8 f2f8c;
} Work;

typedef struct {
    u8 unk_00[0xb8];
    Work *work;
} System;

typedef struct {
    u8 state;
    u8 unk_01[0x19];
    u16 decided : 1;
    u16 host : 1;
    u16 rest : 14;
} Peer;

typedef struct {
    u8 busy;
    u8 fading;
} Fade;

typedef struct {
    u8 unk_00[0x705];
    u8 count;
    u8 player;
} Link;

typedef struct {
    u8 unk_00[0x18];
    u16 mask;
} Wireless;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 unk_00[2];
    u8 active;
} Touch;

extern System data_0213b2b4;
extern Fade data_0213ad84;
extern Link data_0213caa0;
extern Wireless data_0213d1a0;
extern Touch data_0213ae4c;
extern Keys data_0213ad3c;
extern u8 data_02120aa4[];

void func_0209b8bc(void);
void func_0201367c(void);
void func_02013638(s32, s32, void *);
void func_0209f9b8(void);
void func_0209c69c(void);
void func_0209cac4(s32);
Peer *func_020d8e0c(s32);
s32 func_0209ca48(void);
s32 func_020d8d34(s32);
void func_0206fcf8(s32, s32, s32, s32);
s32 func_0209f98c(void);
s32 func_020133a8(s32);
void func_0209c718(void);
void func_020b8324(s32);
void func_020d8e80(void);

void func_0209d374(void) {
    s32 i;
    s32 count;
    s32 choice = -1;
    Peer *peer;

    data_0213b2b4.work->restart = 1;
    if (data_0213b2b4.work->u.step == 0) {
        data_0213b2b4.work->cursor.both = 0x400;
        func_0201367c();
        func_02013638(0, 0, data_02120aa4);
        func_0209f9b8();
        func_0209c69c();
        func_0209cac4(0x4b);
        data_0213b2b4.work->draw       = 1;
        data_0213b2b4.work->titleShown = 0;
        data_0213b2b4.work->onDraw     = func_0209b8bc;
        data_0213b2b4.work->bit7       = 0;
        peer                           = func_020d8e0c(0);
        if (peer != NULL) {
            if (peer->decided) {
                data_0213b2b4.work->blinkLayer = peer->host;
            } else {
                data_0213b2b4.work->blinkLayer = 0xff;
            }
        }
        data_0213b2b4.work->u.step++;
    }
    if (data_0213ad84.fading == 0) {
        peer = func_020d8e0c(0);
        if (peer != NULL) {
            if (peer->decided) {
                if (peer->host != data_0213b2b4.work->blinkLayer) {
                    data_0213b2b4.work->blinkLayer   = peer->host;
                    data_0213b2b4.work->layersHidden = 0;
                }
            } else if (data_0213b2b4.work->blinkLayer != 0xff) {
                data_0213b2b4.work->blinkLayer   = 0xff;
                data_0213b2b4.work->layersHidden = 0;
            }
        }
    }
    if (data_0213ad84.busy != 0 || func_0209ca48() != 0) {
        return;
    }
    peer = func_020d8e0c(data_0213caa0.player);
    if (peer != NULL && peer->state != 3) {
        data_0213b2b4.work->next = 3;
        return;
    }
    data_0213b2b4.work->ready = 0;
    if (data_0213b2b4.work->online && data_0213caa0.count >= 2 && !data_0213b2b4.work->locked) {
        count = 0;
        for (i = 0; i < 4; i++) {
            if (data_0213d1a0.mask & (1 << i)) {
                peer = func_020d8e0c(i);
                if (peer != NULL) {
                    if (peer->state != 3) {
                        data_0213b2b4.work->ready = 0;
                        break;
                    }
                    count++;
                    data_0213b2b4.work->ready = 1;
                }
            }
        }
        if (count != data_0213caa0.count) {
            data_0213b2b4.work->ready = 0;
        }
    }
    if (func_020d8d34(6) != 0) {
        data_0213b2b4.work->sub     = 7;
        data_0213b2b4.work->u.timer = 0;
        data_0213b2b4.work->f2f8c   = 1;
        func_0206fcf8(4, 1, 1, 0x100);
        choice = -1;
    } else if (data_0213ae4c.active != 0) {
        if (func_0209f98c() != 0) {
            choice = 0x7f;
        } else {
            choice = func_020133a8(0);
        }
    } else {
        if (data_0213b2b4.work->online) {
            func_0209c718();
        }
        if (data_0213ad3c.pressed & 0x20) {
            choice = 0x7f;
        } else if ((data_0213ad3c.pressed & 0x10) && data_0213b2b4.work->online) {
            choice = (s8) data_0213b2b4.work->cursor.b.column;
        }
    }
    data_0213b2b4.work->f2f8a = 0;
    switch (choice) {
        case 1:
        case 2:
        case 3:
            if (data_0213b2b4.work->online && (data_0213d1a0.mask & (1 << choice))) {
                data_0213b2b4.work->cursor.b.column = choice;
                data_0213b2b4.work->f2f8a           = choice;
                func_020b8324(0x5e);
                data_0213b2b4.work->leaving = 1;
                data_0213b2b4.work->buttons = 0x20;
                data_0213b2b4.work->cancel  = 0;
            }
            break;
        case 4:
            if (data_0213b2b4.work->ready) {
                func_020d8e80();
                data_0213b2b4.work->cursor.b.column = choice;
                data_0213b2b4.work->sub             = 6;
                data_0213b2b4.work->u.timer         = 0;
                func_0206fcf8(4, 1, 1, 0x80);
                data_0213b2b4.work->mask = data_0213d1a0.mask;
                func_020b8324(0x5f);
                data_0213b2b4.work->leaving = 1;
                data_0213b2b4.work->buttons = 0x20;
                data_0213b2b4.work->cancel  = 0;
                data_0213b2b4.work->f2f8c   = 1;
                data_0213b2b4.work->next    = 5;
            }
            break;
        case 0x7f:
            func_0201367c();
            if (data_0213b2b4.work->online) {
                data_0213b2b4.work->sub     = 3;
                data_0213b2b4.work->u.timer = 0;
                func_020b8324(0x5e);
                data_0213b2b4.work->leaving = 1;
                data_0213b2b4.work->buttons = 0x20;
                data_0213b2b4.work->cancel  = 1;
            } else {
                data_0213b2b4.work->sub     = 5;
                data_0213b2b4.work->u.timer = 0;
            }
            break;
    }
    if (data_0213b2b4.work->next == 0) {
        data_0213b2b4.work->next = 3;
    }
}
