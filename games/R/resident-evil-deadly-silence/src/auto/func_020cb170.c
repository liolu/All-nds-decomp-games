/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 lamps[5];
    s8 delay;
    s8 choice;
    u8 unk_07;
    u8 cursorA[0x18];
    u8 cursorB[0x18];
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
    u8 pad7[0xF];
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
extern u8 data_0213ad84;
s32 func_020c0148(void *arg0);
void func_020c4798(s32 arg0);
void func_020b82fc(s32 arg0);
s32 func_020133a8(s32 arg0);
void func_020cb170(void) {
    u8 i;
    if (data_0213ad84 == 0) {
        if (func_020c0148(data_0213b890.screen.work->cursorB) == 1) {
            func_020c4798(3);
        } else if (data_0213b890.screen.group == 0) {
            data_0213b890.screen.work->delay--;
            if (data_0213b890.screen.work->delay == 0) {
                for (i = 0; i < 5; i++) {
                    data_0213b890.screen.work->lamps[i] = 20;
                }
                func_020b82fc(0xB3);
            } else if (data_0213b890.screen.work->delay <= 0 && data_0213b890.screen.work->lamps[0] == 0) {
                data_0213b890.screen.slot  = 0;
                data_0213b890.screen.group = 5;
                func_020b82fc(0x7A);
            }
        } else {
            data_0213b890.screen.work->choice = func_020133a8(0);
            if (data_0213b890.screen.work->choice != -1 &&
                (data_0213b890.screen.slot & (1 << data_0213b890.screen.work->choice)) == 0 &&
                (u8) data_0213b890.screen.work->choice < 5) {
                func_020b82fc(0xD4);
                data_0213b890.screen.sub = 2;
            }
        }
    }
}
