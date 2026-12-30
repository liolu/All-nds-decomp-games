/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 cell;
    u8 unk_01;
    u8 priority;
    u8 palette;
    u16 tile;
    u16 x;
    u16 y;
    u16 unk_0A;
} SpriteArg;

typedef struct {
    u8 kind;
    u8 count;
} Item;

typedef struct {
    u8 x;
    u8 y;
    u8 pad_02[2];
} Pos;

typedef struct {
    u8 last;
    u8 cursor;
    u8 target;
    u8 kind;
    u8 command;
    u8 locked;
    s8 anim[2];
    s8 wait;
    u8 unk_09;
    u16 text;                 /* 0x0a */
    u16 request;              /* 0x0c */
    u8 side;
    u8 done;
    void (*callback)(void);
    Pos *image;               /* 0x14 */
    u8 (*links)[4];
} Menu;

typedef struct {
    u8 unk_00[0x1d];
    u8 page;                  /* 0x1d */
    u8 unk_1e[0x2e];
    Menu *menu;               /* 0x4c */
} Work;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
    Item *equip;
    u8 count;
} Player;

typedef struct {
    u8 unk_00[3];
    u8 character;
    u8 battle;
} Config;

typedef struct {
    u16 room;
    u8 cam;
    u8 next;
    u8 unk_04;
    u8 text;                  /* 0x05 */
    u8 unk_06[2];
    u32 time;
} System;

extern Work data_0213b890;
extern Player data_02147cc0;
extern Config data_0213ad48;
extern u8 data_02124fd0[][3];
extern System data_0213ad98;

u8 func_020c1fc0(s8 *arg0);
s32 func_020c1fe4(void);
s32 func_02074ef0(s32 kind);
s32 func_02075228(s32 kind);
void func_02092c04(u32 id, s32 mask, s32 row, u32 options);
void func_020b9b50(void);
void func_020b9938(void);
void func_020c1f80(s8 *arg0);
void func_020c18b4(u8 index, Item *item, s32 x, s32 y);
void func_02106070(u16 data, void *dst, u32 size);
void func_020062ac(s32 screen, SpriteArg *arg);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020c1b68(void) {
    SpriteArg arg;
    s32 i;
    Pos *pos;
    Menu *menu;
    u8 frame;
    u8 *cells;
    s32 slot;
    s32 index;
    s32 id;
    u32 options;

    data_0213b890.menu->anim[1]++;
    CpuClear16(&arg, sizeof(arg));
    if (data_0213b890.page == 2) {
        menu     = data_0213b890.menu;
        pos      = &menu->image[menu->target];
        arg.x    = pos->x;
        arg.y    = pos->y;
        arg.cell = (menu->anim[1] & 4) / 4 + 12;
        func_020062ac(1, &arg);
    }
    menu = data_0213b890.menu;
    if (menu->cursor < 8) {
        frame = 0;
        if (data_0213b890.page == 0) {
            frame = (menu->anim[1] & 4) ? 1 : 0;
        }
        arg.cell = frame;
        pos      = &menu->image[menu->cursor];
        arg.x    = pos->x;
        arg.y    = pos->y;
        func_020062ac(1, &arg);
    }
    for (i = 8; i <= 11; i++) {
        menu  = data_0213b890.menu;
        pos   = &menu->image[i];
        arg.x = pos->x;
        arg.y = pos->y;
        if (data_0213b890.page != 0 || (data_0213ad48.battle != 0 && i != 11)) {
            frame = 1;
        } else if (menu->cursor == i) {
            slot = func_020c1fc0(menu->anim);
            if (slot == 0) {
                slot = 2;
            }
            frame = slot + 1;
        } else {
            frame = 2;
        }
        frame = (i - 8) * 3 + frame;
        if (i == 10 && data_0213b890.menu->locked == 0) {
            frame = 0;
        }
        arg.cell = frame;
        func_020062ac(0, &arg);
    }
    func_020c1fe4();
    if (data_0213b890.menu->kind != 0) {
        cells = data_02124fd0[data_0213b890.menu->kind - 1];
        for (i = 12; i <= 14; i++) {
            if (data_0213ad48.battle != 0 && i == 14) {
                continue;
            }
            menu  = data_0213b890.menu;
            arg.x = menu->image[i].x;
            arg.y = menu->image[i].y;
            frame = 0;
            if (data_0213b890.page != 0) {
                frame = i == menu->command ? 2 : 1;
            }
            arg.cell = frame + cells[i - 12];
            func_020062ac(0, &arg);
        }
    }
    if (data_0213b890.page != 0) {
        menu     = data_0213b890.menu;
        arg.x    = menu->image[15].x;
        arg.y    = menu->image[15].y;
        arg.cell = (menu->command == 15 ? 1 : 0) + 10;
        func_020062ac(1, &arg);
    }
    pos = data_0213b890.menu->image;
    for (i = 0; i < data_02147cc0.count; i++, pos++) {
        func_020c18b4(i, &data_02147cc0.items[i], pos->x, pos->y);
    }
    slot = func_02074ef0(data_02147cc0.equip->kind);
    if (slot >= 0) {
        func_020c18b4(slot, data_02147cc0.equip, 200, 80);
    }
    switch (data_0213b890.menu->side) {
        case 1:
            index = data_0213b890.menu->cursor;
            goto item;
        case 2:
            index = data_0213b890.menu->target;
        item:
            id      = func_02075228(index < 8 ? data_02147cc0.items[index].kind : 0) + 0xE900;
            options = 0x8200;
            break;
        case 0:
        default:
            id                          = data_0213b890.menu->request;
            options                     = 0;
            data_0213b890.menu->request = 0;
            break;
    }
    if (data_0213b890.menu->text != id) {
        data_0213b890.menu->text = id;
        if (id != 0) {
            data_0213ad98.text = 0;
            func_02092c04(id, 0, 0x13, options);
        }
    }
    func_020b9b50();
    func_020b9938();
    func_020c1f80(data_0213b890.menu->anim);
    func_020c1f80(&data_0213b890.menu->wait);
}
