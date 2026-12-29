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

void func_02089a20(Window *, s32, s32, s8 *, s32);
void func_02090780(u8);
s32 func_020af780(u16, s8 *);

s32 func_02089764(Message *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s8 text[2][25];
    u32 two;
    s32 i;
    s32 finished;
    s32 length2;
    s32 line;
    s32 count;
    u8 language;
    s32 length;
    finished = 0;
    length2  = 0;
    language = data_0213ad48.unk3;
    count    = arg1 / arg3;
    if (arg5 != -1 && arg2 != 0) {
        if ((arg2 > 0 && count != (arg1 - 1) / arg3) || (arg2 < 0 && count != (arg1 + 1) / arg3)) {
            func_02090780(arg5);
        }
    }
    for (i = 0; i < 25; i++) {
        text[0][i] = text[1][i] = ' ';
    }
    length          = func_020af780(arg0->id, text[0]) - 1;
    text[0][length] = ' ';
    if (arg0->next != 0) {
        two = 1;
        length--;
        length2 = func_020af780(arg0[1].id, text[1]);
        length2--;
        text[1][length2] = ' ';
    }
    if (count >= length + length2) {
        finished = 1;
    }
    if (count > length) {
        line = 1;
    } else {
        line = 0;
    }
    if (two != 0 && line != 0) {
        if (finished != 0) {
            finished = 2;
        }
        func_02089a20(&data_021375ac.unk64->window, arg0->pos[language].x, arg0->pos[language].y, text[0], 0);
        count -= length;
    }
    if (arg4 != 0) {
        text[line][count] = '_';
        count++;
    }
    for (; count < 24; count++) {
        text[line][count] = ' ';
    }
    func_02089a20(&data_021375ac.unk64->window, arg0[line].pos[language].x, arg0[line].pos[language].y, text[line], line);
    return finished;
}
