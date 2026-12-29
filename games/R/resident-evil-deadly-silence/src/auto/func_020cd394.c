/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125f6c[];
extern const u8 data_02125ffc[][5];
extern const u8 data_02125f74[];
extern const u8 data_02126010[][6];
extern const u8 data_02125f84[];
extern const u8 data_02126044[][8];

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
s32 func_020cd394(u8 index, s32 kind) {
    u8 slot = data_0213b890.screen.slot;
    if (slot < 4) {
        if (kind == 0) {
            return data_02125f6c[index];
        }
        if (kind == 1) {
            return data_02125ffc[slot][index];
        }
    } else if (slot < 8) {
        u8 row = slot - 4;
        if (kind == 0) {
            return data_02125f74[index];
        }
        if (kind == 1) {
            return data_02126010[row][index];
        }
    } else {
        u8 row = slot - 8;
        if (kind == 0) {
            return data_02125f84[index];
        }
        if (kind == 1) {
            return data_02126044[row][index];
        }
    }
}
