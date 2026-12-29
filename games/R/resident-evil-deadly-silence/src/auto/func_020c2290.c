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
extern Pad data_0213ad3c;
extern Config data_0213ad48;
s32 func_020133a8(s32 arg0);
void func_020b8324(s32 arg0);
void func_020c4798(s32 arg0);
void func_0207511c(s32 arg0);
void func_020ba580(void);
extern u8 data_0213bdcc[];
void func_020c2290(void) {
    s32 action;
    s32 sound;
    s32 command;

    data_0213b890.page       = 1;
    data_0213b890.menu->side = 0;
    command                  = func_020133a8(0);
    if (data_0213ad48.battle != 0 && command == 14) {
        command = -1;
    }
    action = 0;
    if (command >= 12 && command <= 15) {
        action = 1;
    } else {
        command = data_0213b890.menu->command;
        switch (data_0213ad3c.pressed & 0x33) {
            case 0x20:
                command = 3;
                action  = 1;
                break;
            case 0x10:
                action = 1;
                break;
            case 2:
                if (command > 12) {
                    command--;
                }
                if (data_0213ad48.battle != 0 && command == 14) {
                    command = 13;
                }
                break;
            case 1:
                if (command < 15) {
                    command++;
                }
                if (data_0213ad48.battle != 0 && command == 14) {
                    command = 15;
                }
                break;
        }
    }
    sound = 0;
    if (data_0213b890.menu->command != command) {
        data_0213b890.menu->command = command;
        sound                       = 1;
    }
    if (action != 0) {
        data_0213b890.menu->done = 0;
        sound                    = 3;
        switch (data_0213b890.menu->command) {
            case 12:
                switch (data_0213b890.menu->kind) {
                    case 1:
                    default:
                        data_0213b890.menu->callback = func_020ba580;
                        break;
                    case 2: {
                        s32 next = data_0213b890.menu->cursor + 1;
                        if (data_0213bdcc[1] == next) {
                            next = 0;
                        }
                        func_0207511c(next);
                        break;
                    }
                }
                data_0213b890.flags |= 2;
                func_020c4798(4);
                break;
            case 14:
                data_0213b890.choice = 4;
                func_020c4798(5);
                break;
            case 13:
                func_020c4798(3);
                break;
            case 15:
            default:
                func_020c4798(1);
                sound = 2;
                break;
        }
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
