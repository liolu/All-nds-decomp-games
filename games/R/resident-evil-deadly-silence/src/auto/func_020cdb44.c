/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02126064[][4];

typedef struct {
    u8 pad0[4];
    s32 commands;
} Material;

typedef struct {
    u8 pad0[0xC];
    Material *material;
    s32 *texture;
} Resource;

typedef struct {
    Resource *resource;
    s32 s4;
    s32 visible;
    s32 sC;
    s32 s10;
    s16 angle;
    s16 s16_;
    s32 s18;
    s32 speed;
} Model;

typedef struct {
    s32 hand;
    s32 dial;
    u8 shown[8];
    u16 frame;
    u8 count;
    u8 tries;
    u8 step;
    u8 kind;
    u8 unk_16[2];
    Model model;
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
    s32 pad214[0x11];
    Model model;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
s32 func_020cd394(u8 index, s32 kind);
void func_020b82fc(s32 arg0);
extern void (*const data_02125fdc[])(void);
void func_020cdb44(void) {
    u8 i;
    if (data_0213b890.screen.timer != 0) {
        data_0213b890.screen.timer--;
    } else {
        if (data_0213b890.screen.work->tries == 0 || data_0213b890.screen.pad0 == 1) {
            if (data_0213b890.screen.pad0 != 1) {
                func_020b82fc(0xBD);
            }
            data_0213b890.screen.pad0        = 0;
            data_0213b890.screen.work->tries = data_02126064[data_0213b890.screen.slot][2];
            for (i = 0; i < data_0213b890.screen.work->count; i++) {
                data_0213b890.screen.work->shown[i] = func_020cd394(i, 1);
            }
        }
        data_02125fdc[data_0213b890.screen.sub]();
    }
}
