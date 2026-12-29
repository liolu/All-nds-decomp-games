/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211dc3c[];

typedef struct ItemSlot {
    u8 id;
    u8 count;
} ItemSlot;

typedef struct Menu {
    u8 unk_00;
    u8 first;
    u8 unk_02[0xA];
    u16 message;
    u8 unk_0E;
    u8 unk_0F;
} Menu;

typedef struct Work {
    u8 unk_00[9];
    u8 item;
    u8 unk_0a[0x42];
    Menu *menu;
} Work;

typedef struct Save {
    u8 unk_00[0x538];
    ItemSlot *items;
} Save;

extern Work data_0213b890;
extern Save data_02147cc0;
extern s32 (*data_02124830[])(void);

void func_020ba4ac(void) {
    u8 kind = 9;
    u8 slot;

    data_0213b890.menu->unk_0F = 1;
    slot                       = data_0213b890.menu->first;
    while (data_0213b890.item < data_0211dc3c[kind]) {
        kind--;
    }
    if (data_02124830[kind]()) {
        if (data_02147cc0.items[slot].count != 0) {
            data_02147cc0.items[slot].count--;
            if (data_02147cc0.items[slot].count == 0) {
                data_02147cc0.items[slot].id = 0;
                data_0213b890.item           = 0;
            }
        }
    } else {
        data_0213b890.menu->message = kind + 0x76;
    }
}
