/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 unk_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0a[0x12];
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
    u8 step2;
    u8 unk_23;
    u8 blink;
    u8 unk_25;
    u16 timer;
    s32 zoom_step;
    u8 unk_2c[0x20];
    struct Equip *menu;
    u8 pad_50[0x208];
    s32 model;
    u8 pad_25C[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

extern Work data_0213b890;
typedef struct Equip {
    s8 slot;
    u8 character;
    u8 unk_02;
    u8 unk_03;
    s8 direction;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 touched;
    u8 left;
    u8 right;
    u8 unk_0c[0x10];
    u16 color[4];
    void *palette;
    u16 key;
    u16 key_raw;
    u16 key_old;
    u16 key_out;
    u8 unk_30[4];
    u8 sprite[0x54];
    u8 unk_88[4];
} Equip;

typedef struct Item {
    u8 kind;
    u8 count;
} Item;

typedef struct Inventory {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 count;
} Inventory;

extern u16 data_0213ad3c[];
s8 func_020133a8(s32 a);
s8 func_020133c0(s32 a);
void func_02073d44(u16 *key);
void func_020c4798(s32 a);
s32 func_020953b0(u8 character);
void func_021061d8(void *dst, u8 value, u32 size);
void func_020b8324(s32 a);

void func_020c0d90(void) {
    s32 key;
    s32 sound;
    s32 character;

    data_0213b890.unk_1D = 0;
    if (data_0213b890.menu->touched == 0) {
        key = func_020133a8(0);
    } else {
        key = func_020133c0(0);
    }
    if (key >= 0) {
        data_0213b890.menu->touched = 1;
    } else {
        data_0213b890.menu->touched = 0;
        switch (data_0213ad3c[1] & 0x50) {
            case 0x40:
                key = 8;
                break;
            case 0x10:
                key = 9;
                break;
            default:
                switch (data_0213ad3c[0] & 0xC) {
                    case 4:
                        key = 10;
                        break;
                    case 8:
                        key = 11;
                        break;
                }
                break;
        }
    }
    data_0213b890.menu->key_old = data_0213b890.menu->key;
    data_0213b890.menu->key     = key;
    data_0213b890.menu->key_raw = key;
    func_02073d44(&data_0213b890.menu->key);
    key = data_0213b890.menu->key_out;
    switch (key) {
        case 8:
        case 9:
            break;
        case 10:
        case 11:
            if (data_0213b890.menu->direction != 0) {
                key = -1;
            }
            break;
        default:
            key = -1;
            break;
    }
    sound     = 0;
    character = data_0213b890.menu->character;
    switch (key) {
        case 8:
            func_020c4798(2);
            sound                      = 2;
            data_0213b890.menu->unk_07 = 40;
            break;
        case 9:
            if (func_020953b0(character) != 0) {
                data_0213b890.step = 2;
            }
            data_0213b890.menu->touched = 0;
            func_021061d8(&data_0213b890.menu->key, 0, 10);
            break;
        case 10:
            data_0213b890.menu->direction = -1;
            data_0213b890.menu->left      = 4;
            character--;
            break;
        case 11:
            data_0213b890.menu->direction = 1;
            data_0213b890.menu->right     = 4;
            character++;
            break;
    }
    character = (character + 0x30) % 0x30;
    if (data_0213b890.menu->character != character) {
        data_0213b890.menu->character = character;
        sound                         = 6;
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
