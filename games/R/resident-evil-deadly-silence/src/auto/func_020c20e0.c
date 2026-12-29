/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 id;
    u8 count;
} Item;

typedef struct {
    u8 last;
    u8 cursor;
    u8 target;
    u8 kind;
    u8 command;
    u8 locked;
    s8 anim[2];
    s8 wait;
    u8 unk_09[5];
    u8 side;
    u8 done;
    void (*callback)(void);
    s32 image;
    u8 (*links)[4];
} Menu;

typedef struct {
    u8 unk_00[4];
    u8 mode;
    u8 unk_05[3];
    u8 selected;
    u8 item;
    u8 unk_0a[0x13];
    u8 page;
    u8 slot;
    u8 unk_1f;
    u8 step;
    u8 sub;
    u8 unk_22[4];
    u16 timer;
    u8 unk_28[4];
    s32 choice;
    u8 unk_30[0x1C];
    Menu *menu;
    u8 unk_50[0x229];
    u8 flags;
} Work;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 count;
    u8 equipped;
} Player;

typedef struct {
    u16 held;
    u16 pressed;
} Pad;

typedef struct {
    u8 unk_00[3];
    u8 character;
    u8 battle;
} Config;

extern Work data_0213b890;
extern Player data_02147cc0;
extern Pad data_0213ad3c;
s32 func_020133a8(s32 arg0);
void func_020b8324(s32 arg0);
void func_020c4798(s32 arg0);
void func_020ba180(void);
void func_020c20e0(void) {
    s32 action;
    s32 sound;
    s32 touch;
    u8 target;
    u8 *links;

    if (data_0213b890.menu->wait != 0) {
        return;
    }
    data_0213b890.page       = 2;
    data_0213b890.menu->side = 2;
    touch                    = func_020133a8(0);
    action                   = 0;
    if ((touch >= 0 && touch < 8) || touch == 15) {
        action = touch == 15 ? 2 : 1;
        target = touch & 15;
    } else {
        target = data_0213b890.menu->target;
        links  = data_0213b890.menu->links[target];
        switch (data_0213ad3c.pressed & 0x3F) {
            case 4:
                target = links[0];
                break;
            case 8:
                target = links[1];
                break;
            case 2:
                target = links[2];
                break;
            case 1:
                target = links[3];
                break;
            case 0x10:
                action = 1;
                break;
            case 0x20:
                action = 2;
                break;
        }
    }
    if (target >= 8) {
        target = data_0213b890.menu->target;
    }
    sound = 0;
    if (data_0213b890.menu->target != target) {
        data_0213b890.menu->target = target;
        sound                      = 1;
    }
    switch (action) {
        case 1:
            if (data_0213b890.menu->target != data_0213b890.menu->cursor &&
                data_02147cc0.items[data_0213b890.menu->target].id != 0) {
                data_0213b890.menu->done     = 0;
                data_0213b890.menu->callback = func_020ba180;
                func_020c4798(4);
            }
            break;
        case 2:
            func_020c4798(1);
            sound = 2;
            break;
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
