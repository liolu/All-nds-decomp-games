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
extern Config data_0213ad48;
s32 func_020133a8(s32 arg0);
s32 func_020c1fe4(void);
s32 func_020b39e4(void *arg0, s32 arg1);
void func_020c1fb8(s8 *arg0, s8 arg1);
void func_020b8324(s32 arg0);
void func_020c4798(s32 arg0);
extern u8 data_0213ad84;
extern u8 data_0213db0c[];
extern u8 data_0213ad98[];
void func_020c2488(void) {
    u16 sound;
    s32 touch;
    s32 cursor;
    u8 *links;
    s32 action;
    u16 key;

    data_0213b890.page       = 0;
    data_0213b890.menu->side = 1;
    if (data_0213ad84 != 0) {
        return;
    }
    touch  = func_020133a8(0);
    action = 0;
    cursor = data_0213b890.menu->cursor;
    if (touch >= 0 && touch < 12) {
        if (touch != 10 || data_0213b890.menu->locked != 0) {
            action = 1;
            cursor = touch & 15;
        }
    } else {
        key = data_0213ad3c.pressed & 0x5F;
        for (;;) {
            links = data_0213b890.menu->links[cursor];
            switch (key) {

                case 4:
                    if (cursor < 8) {
                        data_0213b890.menu->last = cursor;
                    }
                    cursor = links[0];
                    break;
                case 8:
                    if (cursor >= 8) {
                        cursor = data_0213b890.menu->last;
                        if (cursor != 0xFF) {
                            break;
                        }
                    }
                    cursor = links[1];
                    break;
                case 2:
                    cursor = links[2];
                    if (cursor >= 8 && data_0213ad48.battle == 0) {
                        data_0213b890.menu->last = 0xFF;
                    }
                    break;
                case 1:
                    cursor = links[3];
                    if (cursor >= 8 && data_0213ad48.battle == 0) {
                        data_0213b890.menu->last = 0xFF;
                    }
                    break;
                case 0x10:
                    action = 1;
                    break;
                case 0x40:
                    cursor = 11;
                    action = 1;
                    break;
            }
            if (data_0213ad48.battle != 0 && cursor >= 8 && cursor <= 10) {
                cursor = 11;
            }
            if (cursor != 10 || data_0213b890.menu->locked != 0) {
                break;
            }
            if (key == 4) {
                cursor = 9;
            }
        }
    }
    sound = 0;
    if (data_0213ad48.battle != 0 && cursor >= 8 && cursor <= 10) {
        action = 0;
        cursor = data_0213b890.menu->cursor;
    }
    if (cursor <= 11) {
        if (data_0213b890.menu->cursor != cursor) {
            data_0213b890.menu->cursor = cursor;
            sound                      = 1;
        }
    } else {
        action = 0;
    }
    if (action != 0) {
        if (data_0213b890.menu->cursor < 8) {
            switch (func_020c1fe4()) {
                case 0:
                    break;
                case 1:
                case 2:
                default:
                    data_0213b890.menu->target  = data_0213b890.menu->cursor;
                    data_0213b890.menu->done    = 0;
                    data_0213b890.menu->command = 12;
                    data_0213b890.item          = data_02147cc0.items[data_0213b890.menu->cursor].id;
                    data_0213b890.flags         = 0;
                    func_020c4798(2);
                    sound = 3;
                    break;
            }
        } else {
            func_020c1fb8(data_0213b890.menu->anim, -128);
            data_0213b890.choice = data_0213b890.menu->cursor - 8;
            if (data_0213b890.menu->cursor == 10) {
                data_0213b890.item = 0x4D;
                if (func_020b39e4(data_0213db0c, 0x3F) == 0) {
                    data_0213b890.choice = 4;
                } else {
                    data_02147cc0.equipped = 0x4D;
                    data_0213ad98[0x12]    = 0x4D;
                }
            }
            func_020c4798(5);
            sound = data_0213b890.menu->cursor == 11 ? 2 : 3;
        }
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
