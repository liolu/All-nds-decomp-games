/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk0;
    s16 width;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 base;
    s16 used;
    u16 map[0x400];
    u8 palette;
} Window;

typedef struct {
    u8 unk_00[9];
    u8 type;
    u8 unk_0a[0x7A];
    s32 unk84;
    u8 unk_88[0xC];
    s16 unk94;
    u8 unk_96[0xD6];
    s16 unk16C;
    u8 unk_16e[0xA];
    u8 unk178;
    u8 unk_179[0x34F];
    u8 unk4C8[4];
    u8 unk4CC;
    u8 unk4CD;
    u8 unk4CE;
    u8 unk4CF;
    u8 unk_4d0[0xE3];
    u8 unk5B3;
    u8 unk_5b4[0x1EC4];
    u8 unk2478;
    u8 unk2479;
    u8 unk_247a[6];
    u8 unk2480[0x18];
    Window window;
    s8 text[2][24];
} Entity;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk_09[2];
    u8 unkB;
    u8 unk_0c;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk_13[5];
    u32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk_2c[4];
    s8 unk30;
    s8 unk31;
    u8 unk32;
    u8 unk_33[9];
    s32 unk3C;
    s32 unk40;
    s16 unk44;
    s16 unk46;
    s32 unk48;
    u8 unk_4c[0x14];
    s16 unk60;
    s8 unk62;
    s8 unk63;
    Entity *unk64;
} Game;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
    u8 unk4;
    u8 unk_05;
    u8 unk6;
} Save;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
} Task;

extern Game data_021375ac;
extern Save data_0213ad48;

typedef struct {
    s8 x;
    s8 y;
} Point;

typedef struct {
    Point pos[6];
    u16 next;
    u16 id;
} Message;

s32 func_02085a10(Window *, u16, s8 *, s32);
s32 func_020af780(u16, s8 *);

void func_02089964(Message *arg0) {
    u8 language = data_0213ad48.unk3;
    s8 text[0x44];

    func_020af780(arg0->id, text);
    func_02085a10(&data_021375ac.unk64->window, (arg0->pos[language].x << 8) | arg0->pos[language].y, text, 0);
    if (arg0->next != 0) {
        func_020af780(arg0[1].id, text);
        func_02085a10(&data_021375ac.unk64->window, (arg0[1].pos[language].x << 8) | arg0[1].pos[language].y, text, 0);
    }
}
