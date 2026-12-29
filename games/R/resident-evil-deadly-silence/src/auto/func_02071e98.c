/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e0ac[][9];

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
    u8 unk_00[0x1E];
    s16 unk1E;
} Status;

typedef struct {
    u8 unk_00[0x540];
    u8 unk540;
} Inventory;

void func_02070ecc(void *, void *);
void func_02070f98(void);
void func_020712b4(void);
void func_02072090(u8, u8);
void func_020884cc(void);
void func_020ad70c(s32);
s32 func_020afb7c(s32, void *);
void func_020b3a24(void *, s32);
extern u8 data_0213ad50[];
extern u8 data_0214e5ec[];
extern u8 data_0213bf46[];
extern Status data_0213ad98;
extern Inventory data_02147cc0;
extern u8 data_0213bde0[];
extern u8 data_02144cc0[];

void func_02071e98(void) {
    u32 i;

    func_021061d8(&data_0213bdcc, 0, sizeof(System));
    if ((data_0213ad48.unk0 & 0x80) && func_020afb7c(data_0213ad48.unk0, &data_0213bdcc) != 0) {
        data_0213bdcc.flags |= 0x10000000;
        func_02070f98();
    }
    if (!(data_0213bdcc.flags & 0x10000000)) {
        func_02072090(data_0213ad48.character, data_0213ad48.difficulty);
        if (!(data_0213bdcc.mode & 0x10000000)) {
            data_0213ad48.unkB = 1;
        }
    }
    data_0213ad48.character  = data_0213bdcc.character;
    data_0213ad48.difficulty = data_0213bdcc.difficulty;
    if (data_0213bdcc.mode & 0x10000000) {
        func_02070ecc(data_0213ad50, data_0214e5ec);
    } else if (data_0213ad48.unkB == 0) {
        func_02070ecc(data_0213bf46, data_0213ad50);
    }
    func_020712b4();
    func_020ad70c(data_0213ad98.unk1E);
    data_02147cc0.unk540 = data_0211e0ac[data_0213ad48.multi == 0 ? 1 : 0][data_0213bdcc.character];
    data_0213bdcc.flags &= 0xD4ED00F0;
    if (data_0213ad48.multi != 0) {
        for (i = 0; i < data_0213bb18.count; i++) {
            func_020b3a24(data_0213bde0, i);
            func_020b3a24(data_0213bde0, data_0213bb18.order[i] + 8);
        }
        func_020b3a24(data_0213bde0, data_0213bb18.order[data_0213bb18.self] + 4);
        if (data_0213bb18.versus == 1) {
            func_020b3a24(data_0213bde0, 0xC);
        }
        data_02144cc0[0xAD] = 0;
    }
    func_020884cc();
}
