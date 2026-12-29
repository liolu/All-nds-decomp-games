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

typedef struct {
    u16 time;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Stage;

s32 func_02070f28(u8);
void func_02074f90(void);
void func_020954f0(s32);
void func_020b6778(void);
extern Stage data_02120c54[];

void func_02072090(u8 character, u8 difficulty) {
    func_021061d8(&data_0213bdcc, 0, sizeof(System));
    data_0213bdcc.difficulty = difficulty;
    switch (difficulty) {
        case 1:
            data_0213bdcc.mode |= 0x20000;
            break;
        case 2:
            data_0213bdcc.mode |= 0x40000;
            break;
        case 3:
            data_0213bdcc.mode |= 0x30000;
            break;
        case 9:
            data_0213bdcc.mode |= 0x10000000;
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
    data_0213bdcc.mode |= 0x20000000;
    if (data_0213ad48.multi != 0) {
        character = data_0213bb18.character;
    } else if (character == 1) {
        data_0213bdcc.flags |= 0x800000;
    }
    data_0213bdcc.character  = character;
    data_0213bdcc.character2 = character;
    data_0213bdcc.unk262     = character;
    data_0213bdcc.unk4       = 0x10;
    if (data_0213ad48.multi != 0) {
        func_020954f0(data_0213ad48.multi);
        data_0213bb18.timeMax = data_0213bb18.time = data_02120c54[data_0213bb18.stage].time;
    } else {
        if (!(data_0213bdcc.flags & 0x800000)) {
            data_0213bdcc.x = 0x3908;
            data_0213bdcc.z = 0x1388;
        } else {
            data_0213bdcc.x = 0x4844;
            data_0213bdcc.z = 0x9C4;
        }
        data_0213bdcc.angle  = 0xC00;
        data_0213bdcc.unk25E = 0;
        data_0213bdcc.unk25F = 6;
    }
    data_0213bdcc.unk26A = func_02070f28(data_0213bdcc.character);
    func_02074f90();
    func_020b6778();
}
