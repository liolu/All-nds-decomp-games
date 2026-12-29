/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x20];
    s32 hand;
    s32 target;
} Room;
typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 phase;
    u8 wait;
    u8 group;
    u8 index;
    u16 timer;
    s32 value;
    s32 choice;
    u8 unk_14[0x10];
    Callback update;
    Callback draw;
    Callback leave;
    Room *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[3];
    u8 solved;
    u8 ready;
    u8 unk_07[0xF];
    u8 kind;
    u8 previousKind;
    u8 subKind;
    u8 previousSubKind;
    u8 unk_1a[2];
    Screen screen;
    Screen overlay;
    u8 pad84[0x178];
    s32 position[3];
    s32 up[3];
    s32 pad214[0x16];
    s16 angle;
    s16 s26E;
    s32 s270;
    s32 speed;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
typedef struct {
    u8 pad0[2];
    u8 pressed;
    u8 unk_03;
    u16 x;
    u16 y;
    u16 down;
} Touch;
extern Touch data_0213ae4c;
u16 func_020fef58(s32 y, s32 x);
void func_020cb5fc(void);
s32 func_020cb6b0(s32 width, s32 height);
void func_020b82fc(s32 arg0);
void func_020cb75c(void) {
    s32 angle;
    s32 delta;
    s32 moved;
    data_0213b890.speed = 0x3800;
    if (data_0213b890.screen.index == 1) {
        data_0213b890.screen.group = 30;
        if (data_0213ae4c.down == 1) {
            data_0213b890.speed = 0x3CCC;
            angle               = func_020fef58((0x80 - data_0213ae4c.x) << 12, (0x60 - data_0213ae4c.y) << 12) << 16;
            moved               = 0;
            delta               = angle - data_0213b890.screen.work->target + 0x4444000;
            if ((u32) delta >= 0x8888000) {
                moved = 1;
                while ((u32) delta >= 0x8888000) {
                    if (delta > 0) {
                        data_0213b890.screen.work->hand += 0x4444000;
                        data_0213b890.screen.work->target += 0x4444000;
                        if (data_0213b890.screen.timer == 0) {
                            data_0213b890.screen.timer = 719;
                        } else {
                            data_0213b890.screen.timer--;
                        }
                    } else {
                        data_0213b890.screen.work->hand -= 0x4444000;
                        data_0213b890.screen.work->target -= 0x4444000;
                        if (data_0213b890.screen.timer == 719) {
                            data_0213b890.screen.timer = 0;
                        } else {
                            data_0213b890.screen.timer++;
                        }
                    }
                    delta = angle - data_0213b890.screen.work->target + 0x4444000;
                }
            }
            func_020cb5fc();
            if (moved) {
                func_020b82fc(0xC8);
            }
            if (func_020cb6b0(0x32, 0x32) != 1) {
                data_0213b890.screen.index = 0;
                func_020b82fc(0xD9);
            }
        } else {
            data_0213b890.screen.index = 0;
            func_020b82fc(0xD9);
        }
    } else if (func_020cb6b0(0x1C, 0x1C) == 1 && data_0213ae4c.pressed != 0) {
        data_0213b890.screen.index        = 1;
        data_0213b890.speed               = 0x3CCC;
        data_0213b890.screen.work->target = func_020fef58((0x80 - data_0213ae4c.x) << 12, (0x60 - data_0213ae4c.y) << 12)
                                            << 16;
    }
}
