/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124f50[];
extern u8 data_02124f68[];
extern u8 data_02124f08[];

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 pad_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0A;
    u8 unk_0b[0x11];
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
    u8 pad_50[0x188];
    s32 light_x;
    s32 light_y;
    u8 pad_1E0[0x78];
    s32 model;
    s32 unk_25C;
    Vec3 pos;
    u8 pad_26C[8];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x24];
    u16 color;
    u8 unk_26[0x48];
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

typedef struct ItemData {
    u8 unk_00[8];
    u8 kind;
    u8 count;
    u8 unk_0a[10];
    u8 flag;
} ItemData;
typedef struct Object {
    u8 unk_00[8];
    ItemData *item;
} Object;
typedef struct Globals {
    u8 unk_00[0xDC];
    Object *object;
} Globals;
typedef struct System {
    u8 unk_00[0x44];
    u32 flags;
} System;
typedef struct Title {
    u8 kind;
    u8 unk_01;
    u8 text;
    u8 pad_03;
} Title;

extern Globals data_02144cc0;
extern System data_0213bdcc;
extern View data_0213ba90;
extern Title data_02124f3c[];
extern u8 data_0213b8ac[];
extern u8 data_0213ad98[];
extern u8 data_0213ad48[];
void func_0200f768(s32 a);
void func_02003a0c(s32 a);
void func_020038b8(void *a);
void func_02005fcc(void *a);
void func_020c3c0c(void *work, void (*update)(void), void (*exit)(void), u32 size);
void func_020c12b0(void);
void func_020c1298(void);
void func_020b7270(void);
s32 func_02074d78(s32 a, u8 kind, u8 count);
void func_02092c04(s32 a, s32 b, s32 c, s32 d);
void func_02092de8(s32 a, s32 b, s32 c, s32 d);
s32 func_01ff8000(s32 angle);
s32 func_01ff8010(s32 angle);
void func_020c3708(s32 kind, s8 a);
void func_020bd478(void *sprite, s32 kind);
void func_02003ba0(s32 a);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);
void func_020c4798(s32 a);

void func_020c1650(void) {
    s32 index;
    s32 text;
    Title *title;

    func_0200f768(7);
    func_02003a0c(1);
    func_020038b8(data_02147cc0.count == 6 ? data_02124f50 : data_02124f68);
    func_02005fcc(data_02124f08);
    func_020c3c0c(data_0213b8ac, func_020c12b0, func_020c1298, 0x50);
    func_020b7270();
    if (data_0213bdcc.flags & 0xC00) {
        data_0213b890.unk_0A = data_02144cc0.object->item->count;
        data_0213ad98[6]     = data_02144cc0.object->item->kind;
        data_0213b890.unk_1F = data_02144cc0.object->item->flag;
        if (data_0213bdcc.flags & 0x800) {
            if (func_02074d78(0, data_0213ad98[6], data_0213b890.unk_0A) == 0) {
                index = 0;
            } else {
                index = 1;
            }
        } else {
            index = 2;
        }
    } else {
        index = 3;
        if (data_0213ad98[6] >= 0x33) {
            index = 4;
        }
    }
    data_0213b890.item   = data_0213ad98[6];
    title                = &data_02124f3c[index];
    data_0213b890.unk_1D = title->kind;
    text                 = title->text;
    if (data_0213ad48[4] != 0 && text == 0x40 && data_0213b890.unk_1F >= 0x80 && data_0213b890.unk_1F < 0xFE) {
        text = 0x7E;
    }
    func_02092c04(text, 0, 9, 0);
    func_02092de8(1, 3, 2, 2);
    data_0213b890.light_x = func_01ff8000(0x80);
    data_0213b890.light_y = func_01ff8010(0x80);
    data_0213ba90.color   = 0x7FFF;
    func_020c3708(data_0213b890.item, 1);
    data_0213b890.zoom  = 0;
    data_0213b890.pos.z = 0;
    data_0213b890.pos.x = -0xE00;
    data_0213b890.pos.y = -0x20;
    data_0213ba90.rot_x = -32000;
    data_0213ba90.rot_y = -32000;
    func_020bd478(data_0213b890.menu, 2);
    func_02003ba0(0);
    func_0206fcf8(0, 1, 0, 0x100);
    func_020c4798(1);
}
