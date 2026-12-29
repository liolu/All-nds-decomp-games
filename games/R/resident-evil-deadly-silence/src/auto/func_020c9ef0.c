/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 lamps[2];
    u8 mode;
} Room;
typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 unk_06[2];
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
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
void func_020b8324(s32 arg0);
void func_020c4798(s32 arg0);
void func_020c9ccc(s32 arg0);
void func_020c9ef0(void) {
    switch (data_0213b890.screen.work->mode) {
        case 1:
            if (data_0213b890.screen.group < 6) {
                data_0213b890.screen.work->lamps[1] = 1;
                data_0213b890.screen.blink          = 15;
                data_0213b890.screen.group++;
            } else {
                func_020b8324(2);
                data_0213b890.screen.work->lamps[1] = 1;
                data_0213b890.screen.blink          = 15;
                func_020c4798(2);
                return;
            }
            break;
        case 0:
            if (data_0213b890.screen.group != 0) {
                data_0213b890.screen.work->lamps[0] = 1;
                data_0213b890.screen.slot           = 0;
                data_0213b890.screen.blink          = 15;
                data_0213b890.screen.group--;
            } else {
                data_0213b890.screen.work->lamps[0] = -1;
                return;
            }
            break;
    }
    func_020c9ccc(3);
}
