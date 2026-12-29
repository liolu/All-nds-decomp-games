/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_4c[0x212];
    u8 unk25E;
    u8 unk25F;
    u8 unk_260[2];
    u8 unk262;
    u8 unk_263[7];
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
    u8 id;
    u8 count;
} Item;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
} Inventory;

typedef struct {
    s32 year;
    s32 month;
    s32 day;
    s32 week;
} Date;

typedef struct {
    s32 hour;
    s32 minute;
    s32 second;
} Time;

typedef struct {
    u8 unk_00[0xA];
    u8 unkA;
} Global;

s32 func_020046ac(void);
void func_02004508(s32, s32, void *, s32);
s32 func_02004618(void);
void func_02070ecc(void *, void *);
void func_02070ef0(void);
void func_020711e0(void);
s32 func_02074ef0(s32);
void func_02074f38(void);
void __clear(void *, s32);
s32 func_0210bf0c(Date *, Time *);
extern Global data_0213b2b4;
extern Inventory data_02147cc0;
extern u8 data_0213ad50[];
extern u8 data_0213bf46[];

s32 func_02071378(u8 slot, u8 arg1, s32 arg2) {
    Date date;
    Time time;
    Item item;
    s32 i;
    s32 index;
    s32 result;

    data_0213bdcc.unk2B6 = 0;
    data_0213bdcc.slot   = slot;
    data_0213bdcc.unk2B8 = arg1;
    if (func_020046ac() == 0) {
        data_0213b2b4.unkA = 3;
        return 0;
    }
    i = 3;
    do {
        if (func_0210bf0c(&date, &time) == 0) {
            break;
        }
        i--;
    } while (i > 0);
    data_0213bdcc.year   = date.year;
    data_0213bdcc.month  = date.month;
    data_0213bdcc.day    = date.day;
    data_0213bdcc.hour   = time.hour;
    data_0213bdcc.minute = time.minute;
    data_0213bdcc.second = time.second;
    index                = func_02074ef0(0x2F);
    if (index >= 0) {
        item = data_02147cc0.items[index];
        data_02147cc0.items[index].count--;
        if (data_02147cc0.items[index].count == 0) {
            data_02147cc0.items[index].id = 0;
        }
    } else {
        Item empty;

        __clear(&empty, sizeof(empty));
        item = empty;
    }
    switch (arg2) {
        case 0:
            func_020711e0();
            func_02070ef0();
            data_0213bdcc.count++;
            break;
        case 1:
            func_02070ecc(data_0213ad50, data_0213bf46);
            break;
    }
    func_02004508(0, data_0213bdcc.slot, &data_0213bdcc, 0x2C0);
    result = func_02004618();
    if (result == 0 && index >= 0) {
        data_02147cc0.items[index] = item;
    }
    func_02074f38();
    return result;
}
