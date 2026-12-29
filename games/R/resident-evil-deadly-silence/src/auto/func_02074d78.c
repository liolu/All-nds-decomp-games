/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 id;
    u8 count;
} Item;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 itemCount;
} Inventory;

typedef struct {
    u8 unk_00[0xC8];
    Item *buffer;
} Global;

extern Inventory data_02147cc0;
extern Global data_0213b2b4;
typedef struct {
    u8 count;
    u8 unk_01[2];
    u8 character;
    u8 unk4;
    u8 unk_05[3];
    s16 x;
    s16 z;
    s16 angle;
    u8 unk_0e[0x36];
    u32 flags;
    u32 mode;
    u8 unk_4c[0x70];
    u32 unkBC;
    u8 unk_c0[0x10];
    u32 unkD0;
    u8 unk_d4[0x18A];
    u8 unk25E;
    u8 unk25F;
    u8 unk_260[2];
    u8 unk262;
    u8 unk263;
    u8 unk264;
    u8 unk265;
    u8 unk266;
    u8 unk_267[3];
    u16 unk26A;
    u8 unk_26c[0x4A];
    u8 unk2B6;
    u8 slot;
    u8 unk2B8;
    u8 difficulty : 4;
    u8 character2 : 4;
    u8 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
    u8 second;
} System;

extern System data_0213bdcc;

typedef struct {
    u8 unk_00[0x1F0];
    s32 time;
    s32 timeMax;
    u8 order[4];
    u32 unk1FC_0 : 1;
    u32 versus : 1;
    u32 stage : 2;
    u32 character : 4;
    u16 players;
    u8 count;
    u8 pad203[0x17];
    u8 self;
} Multi;

typedef struct {
    u8 unk0;
    u8 difficulty;
    u8 character;
    u8 unk3;
    u8 multi;
    u8 unk_05[6];
    u8 unkB;
} Config;

void func_021061d8(void *, s32, s32);

s32 func_02074d40(void);
void func_02106088(void *, void *, s32);

s32 func_02074d78(s32 current, u32 id, s32 count) {
    Item *items;
    s32 stack;
    s32 i;

    if (current != 0) {
        items = data_02147cc0.items;
    } else {
        func_02106088(data_02147cc0.items, data_0213b2b4.buffer, 0x18);
        items = data_0213b2b4.buffer;
    }
    stack = 1;
    if ((id < 0xB || id >= 0x13) && id != 0x2F) {
        stack = 0;
    }
    if ((data_0213bdcc.mode & 0x50000) && stack) {
        count *= 2;
    }
    if (stack) {
        for (i = 0; i < data_02147cc0.itemCount; i++) {
            if (id == items[i].id) {
                count += items[i].count;
                if (count <= 0xFA) {
                    break;
                }
                items[i].count = 0xFA;
                count -= 0xFA;
            }
        }
        if (i >= data_02147cc0.itemCount) {
            i = -1;
        }
    } else {
        i = -1;
    }
    if (i < 0) {
        i = func_02074d40();
    }
    if (i >= 0) {
        items[i].id    = id;
        items[i].count = count;
    }
    return i >= 0 ? 1 : 0;
}
