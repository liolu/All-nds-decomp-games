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
    u16 value = 0;
    func_02106070(value, dest, size);
}
extern Net data_0213caa0;
extern u8 data_0213cda0[];
extern Layer data_027e01ac;
void func_020b8374(void);
void func_020b842c(s32, s32);

typedef struct {
    u8 unk_00[0x1A];
    u16 pad0 : 2;
    u16 valid : 1;
    u16 track : 2;
    u16 pad5 : 11;
} Peer;

s32 func_021054ac(void);
void func_021054c0(s32);
void func_0209c974(void);
void func_0209cb24(void);
s32 func_020b79d4(s32);
void func_021060b8(void *, void *, u32);
void func_020d6b14(s32);
extern void (*data_02120b44[])(void);

void func_0209eab4(void) {
    Peer *peer = (Peer *) func_020d8e0c(0);
    s32 saved;

    saved                      = func_021054ac();
    data_0213b2b4.work->locked = data_0213caa0.linked;
    func_021054c0(saved);
    func_0209c974();
    if (data_0213b2b4.work->synced == 1) {
        if (data_0213b2b4.work->packet.s.channel != data_0213caa0.channel) {
            data_0213b2b4.work->packet.s.channel = data_0213caa0.channel;
            data_0213b2b4.work->changed          = 1;
        }
    } else if (peer != 0) {
        if (peer->valid) {
            data_0213b2b4.work->track = peer->track;
        } else {
            data_0213b2b4.work->track = 3;
        }
    }
    if (data_0213b2b4.work->connected) {
        if (data_0213b2b4.work->buttons != 0) {
            data_0213b2b4.work->buttons--;
        } else if (func_020b79d4(1) == 0) {
            data_0213b2b4.work->connected = 0;
            data_0213b2b4.work->buttons   = 0;
        } else {
            data_0213b2b4.work->buttons = 8;
        }
        data_0213b2b4.work->packet.s.next = 7;
    } else {
        data_0213b2b4.work->packet.s.f24 = 0;
        data_02120b44[data_0213b2b4.work->head.b.sub]();
    }
    func_0209cb24();
    if (data_0213b2b4.work->dirty) {
        data_027e01ac.dirty       = 1;
        data_0213b2b4.work->dirty = 0;
    }
    if (data_0213caa0.ready != 0 && data_0213b2b4.work->locked == 0) {

        func_021060b8((u8 *) (int) data_0213b2b4.work->packet.data + 4, (u8 *) (int) data_0213cda0 + 4, 0x5C);
        if (data_0213b2b4.work->changed) {
            func_020d6b14(data_0213caa0.f709);
            data_0213b2b4.work->changed = 0;
        }
    }
    if (data_0213caa0.command == 0) {
        if (data_0213b2b4.work->packet.s.next == 0) {
            data_0213b2b4.work->packet.s.next = 1;
        }
        data_0213caa0.command             = data_0213b2b4.work->packet.s.next;
        data_0213b2b4.work->packet.s.next = 0;
    }
}
