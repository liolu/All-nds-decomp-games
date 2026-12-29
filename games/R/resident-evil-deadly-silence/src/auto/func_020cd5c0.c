/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02126064[][4];
extern const u8 data_02125f7c[];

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
void func_0200e6c0(void *commands, s32 id);
void func_020cd5c0(s32 puzzle) {
    u8 first;
    u8 id;
    u8 i;
    u8 kind;
    u8 *commands;
    data_0213b890.screen.work->count = data_02126064[puzzle][0];
    data_0213b890.screen.work->step  = data_02126064[puzzle][1];
    data_0213b890.screen.work->tries = data_02126064[puzzle][2];
    data_0213b890.screen.work->kind  = data_02126064[puzzle][3];
    kind                             = data_0213b890.screen.work->kind;
    commands = (u8 *) data_0213b890.model.resource->material + data_0213b890.model.resource->material->commands;
    for (i = 0; i < 7; i++) {
        id = data_02125f7c[i];
        if (kind != id) {
            first = id + 2;
            func_0200e6c0(commands, first);
            if (id == 13) {
                func_0200e6c0(commands, first + 1);
                func_0200e6c0(commands, first + 2);
            }
        }
    }
    switch (data_0213b890.screen.work->count) {
        case 5:
        case 8:
            func_0200e6c0(commands, 8);
            func_0200e6c0(commands, 11);
            break;
        case 6:
            func_0200e6c0(commands, 2);
            func_0200e6c0(commands, 5);
            func_0200e6c0(commands, 14);
            func_0200e6c0(commands, 19);
            func_0200e6c0(commands, 22);
            break;
    }
}
