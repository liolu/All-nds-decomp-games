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

typedef struct Pos {
    u8 x;
    u8 y;
    u8 pad_02[2];
} Pos;
extern Pos data_02124f80[];
extern Pos data_02124f9c[];
extern View data_0213ba90;
extern u8 data_0213bae8[];
void func_020c18b4(u8 slot, Item *item, s32 x, s32 y);
void func_020c3764(void *a);
void func_020bd45c(void *a);

void func_020c12b0(void) {
    Pos *pos;
    u32 i;

    if (data_02147cc0.count == 6) {
        pos = data_02124f80;
    } else {
        pos = data_02124f9c;
    }
    for (i = 0; i < data_02147cc0.count; i++, pos++) {
        func_020c18b4(i, &data_02147cc0.items[i], pos->x, pos->y);
    }
    switch (data_0213b890.unk_25) {
        default:
            if (data_0213b890.zoom > 0) {
                data_0213b890.zoom -= 0x20;
            }
        /* fallthrough */
        case 0:
            data_0213ba90.rot_x += 2000;
            data_0213ba90.rot_y += 2000;
            break;
        case 1:
            if (data_0213b890.unk_1D == 4) {
                data_0213ba90.rot_y += 500;
            }
            break;
    }
    func_020c3764(data_0213bae8);
    func_020bd45c(data_0213b890.menu);
}
