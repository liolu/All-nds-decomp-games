/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
typedef struct {
    u8 pad0[2];
    u8 pressed;
    u8 unk_03;
    u16 x;
    u16 y;
    u16 down;
} Touch;
extern Touch data_0213ae4c;
typedef struct {
    s16 slot;
    s16 angle;
} Hand;
extern const Hand data_02126094[];
s32 func_020cd470(s32 width, s32 height, s16 offset);
s32 func_020cd51c(s32 width, s32 height) {
    s32 hit;
    u8 i;
    if (data_0213ae4c.down != 1) {
        return 0;
    }
    hit = func_020cd470(width, height, 0);
    for (i = 0; i < 16; i++) {
        if (data_0213b890.screen.slot + 1 == data_02126094[i].slot) {
            s32 result = func_020cd470(width, height, data_02126094[i].angle);
            if (result == 1) {
                hit = result;
                break;
            }
        }
    }
    return hit;
}
