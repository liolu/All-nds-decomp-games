/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct SpriteArg {
    u8 cell;
    u8 unk_01;
    u8 priority;
    u8 palette;
    u16 tile;
    u16 x;
    u16 y;
    u16 unk_0A;
} SpriteArg;

typedef struct Item {
    u8 kind;
    u8 count;
} Item;

typedef struct Zone {
    u8 x;
    u8 y;
    u8 unk_02;
    u8 unk_03;
} Zone;

typedef struct Equip {
    s8 slot;
    u8 character;
    u8 unk_02;
    u8 scroll;
    s8 direction;
    u8 target;
    u8 shown;
    u8 blink;
    u8 frame;
    u8 touched;
    u8 left;
    u8 right;
    u8 unk_0c[0x10];
    u16 color[4];
    Zone *zones;
    u16 key;
    u16 key_raw;
    u16 key_old;
    u16 key_out;
    u8 unk_30[4];
    u8 sprite[0x50];
    s32 text;
    u8 unk_88[4];
} Equip;

typedef struct Work {
    u8 unk_00[0x1D];
    u8 mode;
    u8 unk_1E[7];
    u8 frame;
    u8 unk_26[0x26];
    Equip *menu;
    u8 unk_50[0x208];
    s32 model[8];
} Work;

typedef struct Inventory {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 count;
} Inventory;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

typedef struct System {
    u16 room;
    u8 camera;
    u8 next;
    u8 unk_04;
    u8 unk_05;
} System;

typedef struct Scroll {
    u8 unk_00[0x32];
    s16 y;
} Scroll;

extern Work data_0213b890;
extern View data_0213ba90;
extern s32 data_0213bae8[];
extern Item data_0213becc[];
extern Inventory data_02147cc0;
extern System data_0213ad98;
extern Scroll data_027e01ac;

void func_020062ac(s32 screen, SpriteArg *arg);
void func_0200f930(s32 x0, s32 y0, s32 x1, s32 y1);
void func_0200f9b8(s32 x0, s32 y0, s32 x1, s32 y1);
void func_0200fa10(s32 planes, s32 effect);
void func_0200fa40(s32 planes, s32 effect);
void func_0200fa84(s32 planes, s32 effect);
s32 func_02075228(u8 kind);
void func_02092c04(u32 id, s32 mask, s32 row, u32 options);
void func_020bd45c(void *sprite);
void func_020c0254(Item *item);
void func_020c0484(void);
s32 func_020c04f0(void);
void func_020c0528(SpriteArg *arg, s32 y);
void func_020c18b4(u8 index, Item *item, s32 x, s32 y);
void func_020c3708(s32 kind, s32 flag);
void func_020c3764(void *model);
void func_02100790(u32 reg, s32 plane1, s32 plane2, s32 a, s32 b, s32 c);

void func_020c0568(void) {
    SpriteArg arg;
    Zone *zone;
    s32 cell;
    s32 y;
    s32 i;
    s32 distance;
    s32 step;
    u8 kind;
    s32 text;

    func_020c0484();
    data_0213b890.frame++;
    data_0213b890.menu->frame++;
    if (data_0213b890.menu->blink != 0) {
        data_0213b890.menu->blink--;
    }
    arg.priority = 0;
    arg.tile     = 0;
    arg.palette  = 0;
    zone         = &data_0213b890.menu->zones[8];
    arg.x        = zone->x;
    arg.y        = zone->y;
    arg.cell     = data_0213b890.menu->blink & 2 ? 11 : 10;
    func_020062ac(1, &arg);

    cell = 0;
    if (data_0213b890.menu->left != 0) {
        data_0213b890.menu->left--;
        cell = 1;
    }
    if (data_0213b890.mode == 1) {
        cell = 1;
    }
    arg.cell     = cell;
    arg.x        = zone[2].x;
    arg.y        = zone[2].y;
    arg.palette  = 0;
    arg.tile     = 0;
    arg.priority = 1;
    func_020062ac(0, &arg);

    cell = 0;
    if (data_0213b890.menu->right != 0) {
        data_0213b890.menu->right--;
        cell = 1;
    }
    if (data_0213b890.mode == 1) {
        cell = 1;
    }
    arg.cell     = cell + 2;
    arg.x        = zone[3].x;
    arg.y        = zone[3].y;
    arg.palette  = 0;
    arg.tile     = 0;
    arg.priority = 1;
    func_020062ac(0, &arg);

    arg.cell     = 5;
    arg.palette  = 0;
    arg.tile     = 0;
    arg.x        = 0x9F;
    arg.priority = 1;
    y            = data_0213b890.menu->character * 0x22 / 0x30 - 0x22;
    func_020c0528(&arg, y);
    func_020c0528(&arg, y + 0x22);
    func_020c0528(&arg, y + 0x44);
    if (data_0213b890.mode == 1) {
        zone     = &data_0213b890.menu->zones[data_0213b890.menu->slot];
        arg.x    = zone->x;
        arg.y    = zone->y;
        arg.cell = data_0213b890.frame & 4 ? 1 : 0;
        func_020062ac(1, &arg);
    }
    arg.palette  = 7;
    arg.priority = 2;
    zone         = data_0213b890.menu->zones;
    for (i = 0; i < data_02147cc0.count; i++, zone++) {
        func_020c18b4(i, &data_02147cc0.items[i], zone->x, zone->y);
    }
    data_0213b890.menu->target = func_020c04f0();
    if (data_0213b890.menu->target != data_0213b890.menu->scroll) {
        distance = (u8) (data_0213b890.menu->target - data_0213b890.menu->scroll);
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < 4) {
            data_0213b890.menu->scroll = data_0213b890.menu->target;
        } else {
            step = 4;
            step *= data_0213b890.menu->direction;
            data_0213b890.menu->scroll += step;
        }
    }
    if (data_0213b890.menu->target == data_0213b890.menu->scroll) {
        data_0213b890.menu->direction = 0;
    }
    data_027e01ac.y = data_0213b890.menu->scroll;
    if (data_0213b890.menu->character < 3 || data_0213b890.menu->character > 0x2C) {
        arg.y        = (u8) (0xFF - data_0213b890.menu->scroll);
        arg.x        = 0x50;
        arg.cell     = 4;
        arg.palette  = 0;
        arg.tile     = 0;
        arg.priority = 3;
        func_020062ac(0, &arg);
    }
    if (data_0213b890.mode == 0) {
        func_0200f9b8(0, 0x44, 0xCF, 0x8F);
        func_0200fa84(0x1F, 1);
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x2000;
        *(u16 *) 0x0500003C          = data_0213b890.menu->color[1];
        *(u16 *) 0x05000062 = data_0213b890.menu->frame & 4 ? data_0213b890.menu->color[2] : data_0213b890.menu->color[3];
    } else {
        func_0200f9b8(0, 0, 0x91, 0x19);
        func_0200f930(0, 0x29, 0x91, 0x3D);
        func_0200fa84(7, 0);
        func_0200fa40(7, 0);
        *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;
        *(u16 *) 0x0500003C          = data_0213b890.menu->color[0];
        *(u16 *) 0x05000062          = data_0213b890.menu->color[2];
    }
    func_0200fa10(0x1F, 0);
    func_02100790(0x04000050, 0x10, 0, 0, 0, -8);
    kind = data_0213becc[data_0213b890.menu->character].kind;
    if (data_0213b890.menu->shown != kind) {
        data_0213b890.menu->shown = kind;
        func_020c3708(kind, 1);
    }
    if (kind != 0) {
        data_0213ba90.rot_y -= 0x100;
        func_020c3764(data_0213bae8);
    }
    func_020bd45c(data_0213b890.menu->sprite);
    func_020c0254(&data_0213becc[data_0213b890.menu->character]);
    text = func_02075228(data_0213b890.mode == 0 ? 0 : data_02147cc0.items[data_0213b890.menu->slot].kind) + 0xE900;
    if (data_0213b890.menu->text != text) {
        data_0213b890.menu->text = text;
        if (text != 0) {
            data_0213ad98.unk_05 = 0;
            func_02092c04(text, 0, 0x14, 0x8200);
        }
    }
}
