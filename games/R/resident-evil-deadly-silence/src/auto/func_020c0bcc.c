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

extern Inventory data_02147cc0;

typedef struct Neighbour {
    u8 up;
    u8 down;
    u8 left;
    u8 right;
} Neighbour;
extern Neighbour data_02124e5c[];
extern Neighbour data_02124e74[];
extern u16 data_0213ad3c[];
s8 func_020133a8(s32 a);
void func_02095328(void);
void func_020b8324(s32 a);

void func_020c0bcc(void) {
    s32 sound;
    Neighbour *next;
    s32 slot;
    u8 action;
    s32 key;

    data_0213b890.unk_1D = 1;
    key                  = func_020133a8(0);
    action               = 0;
    slot                 = data_0213b890.menu->slot;
    if (key >= 0) {
        if (key >= 0 && key <= 7) {
            slot   = key;
            action = 1;
        } else if (key == 8) {
            action = 2;
        }
    } else {
        if (data_02147cc0.count == 6) {
            next = data_02124e5c;
        } else {
            next = data_02124e74;
        }
        next += slot;
        switch (data_0213ad3c[1] & 0x3F) {
            case 0x10:
                action = 1;
                break;
            case 0x20:
                action = 2;
                break;
            case 4:
                slot = next->up;
                break;
            case 8:
                slot = next->down;
                break;
            case 2:
                slot = next->left;
                break;
            case 1:
                slot = next->right;
                break;
        }
    }
    if (data_0213b890.menu->slot != slot) {
        data_0213b890.menu->slot = slot;
        sound                    = 1;
    }
    switch (action) {
        case 0:
            break;
        case 1:
            data_0213b890.step = 4;
            break;
        case 2:
            func_02095328();
            data_0213b890.menu->unk_07 = 10;
            data_0213b890.step         = 1;
            sound                      = 2;
            break;
    }
    if (sound != 0) {
        func_020b8324(sound);
    }
}
