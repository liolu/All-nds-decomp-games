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
s32 func_020c204c(s32 item);
s32 func_020c1fe4(void) {
    s32 kind  = 0;
    u8 cursor = data_0213b890.menu->cursor;
    if (cursor < 8) {
        s32 id = data_02147cc0.items[cursor].id;
        if (id != 0) {
            if (func_020c204c(id) == 0) {
                kind = 1;
            } else {
                kind = 2;
            }
        }
    }
    data_0213b890.menu->kind = kind;
    return kind;
}
