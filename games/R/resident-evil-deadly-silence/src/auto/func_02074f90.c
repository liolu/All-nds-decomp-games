/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e11c[][16];
extern u8 data_0211e1bc[][16];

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

extern Multi data_0213bb18;
extern Config data_0213ad48;
void func_021061d8(void *, s32, s32);

void func_02074f38(void);
void func_0207511c(s32);
void func_020b3a24(void *, s32);
void func_021060a4(u32, void *, s32);
void func_02106088(void *, void *, s32);
extern u8 data_0213be88[];
extern u8 data_0213bec8[];
extern u8 data_0213bf2e[];
extern u8 data_0213becc[];

static inline void FillFast(void *dst, u32 value, s32 size) {
    volatile u32 tmp = value;

    func_021060a4(tmp, dst, size);
}

void func_02074f90(void) {
    u8 set;
    s32 base;

    FillFast(data_0213be88, -1, 0x3C);
    data_0213bdcc.unkBC  = 0xBFFFFFFF;
    data_0213bdcc.unkD0  = 0xFFF7FFFF;
    data_0213bdcc.unk263 = 7;
    data_0213bdcc.unk264 = 0xF0;
    data_0213bdcc.unk265 = 0xF0;
    data_0213bdcc.unk266 = 0xF0;
    if (data_0213ad48.multi == 0) {
        set = data_0213bdcc.character + ((data_0213bdcc.mode & 0x20000) ? 2 : 0);
    } else {
        func_020b3a24(data_0213bec8, 0xB);
        if (data_0213bb18.stage != 2) {
            func_020b3a24(data_0213bec8, 7);
        }
        if (data_0213bb18.versus == 0) {
            base = 4;
        } else {
            base = 7;
        }
        set = base + data_0213bb18.stage;
    }
    func_02106088(data_0211e11c[set], data_0213bf2e, 0x10);
    func_02106088(data_0211e1bc[set], data_0213becc, 0x10);
    data_02147cc0.items = (Item *) data_0213bf2e;
    func_02074f38();
    if ((data_0213bdcc.mode & 0x20000) || data_0213ad48.multi != 0) {
        if (data_02147cc0.items[0].id >= 2 && data_02147cc0.items[0].id <= 0xA) {
            func_0207511c(1);
        }
    }
}
