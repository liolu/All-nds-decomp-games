/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211f75c[];
extern s8 data_0211f8e4[];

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

extern Message data_0212e474[];

void func_020038b8(s8 *);
void func_0207cd2c(s32, s32);
s32 func_02085a10(Window *, u16, s8 *, s32);
void func_02085a6c(Window *, s32);
void func_02085a8c(Window *, s32);
void func_02085adc(Window *, s32);
void func_020895f0(void);
s32 func_02089764(Message *, s32, s32, s32, s32, s32);
void func_02089964(Message *);
void func_02089ad4(void);
void func_02090888(void);
void func_02090928(void);

void func_02089b2c(void) {
    u8 language = data_0213ad48.unk3;
    Message *message;

    switch (data_021375ac.unk6) {
        case 0:
            func_020895f0();
            if (data_021375ac.unk1 == 0) {
                data_021375ac.unk5++;
                func_0207cd2c(9, 1);
                return;
            }
            data_021375ac.unk6++;
            data_021375ac.unk3C = 0;
            func_0207cd2c(10, 1);
            func_02085adc(&data_021375ac.unk64->window, 4);
            func_020038b8(data_0211f75c);
            break;
        case 1:
            data_021375ac.unk64->window.used = 0;
            func_02085a6c(&data_021375ac.unk64->window, 0x10);
            func_02085a8c(&data_021375ac.unk64->window, 0);
            message = &data_0212e474[data_021375ac.unkB];
            switch (data_021375ac.unk7) {
                case 0:
                    data_021375ac.unk3C++;
                    if (data_021375ac.unk3C < 25) {
                        func_02085a10(&data_021375ac.unk64->window, (message->pos[language].x << 8) | message->pos[language].y,
                                      data_0211f8e4, 1);
                    } else {
                        func_02085a10(&data_021375ac.unk64->window, (message->pos[language].x << 8) | message->pos[language].y,
                                      data_0211f8e4, 0);
                    }
                    if (data_021375ac.unk3C > 37) {
                        data_021375ac.unk7++;
                        data_021375ac.unk3C = 0;
                        func_02089ad4();
                    }
                    break;
                case 1:
                    data_021375ac.unk3C++;
                    if (func_02089764(message, data_021375ac.unk3C, 1, 2, 1, 1) != 0) {
                        data_021375ac.unk30 = 0;
                        data_021375ac.unk31 = 1;
                        data_021375ac.unk7++;
                    }
                    break;
                case 2:
                    func_02089764(message, data_021375ac.unk3C, 0, 2, data_021375ac.unk31, -1);
                    data_021375ac.unk30++;
                    if (data_021375ac.unk30 > 25) {
                        data_021375ac.unk31 = 0;
                    }
                    if (data_021375ac.unk30 > 50) {
                        data_021375ac.unk7++;
                    }
                    break;
                default:
                    func_02089964(message);
                    data_021375ac.unk7 = 0;
                    data_021375ac.unk5++;
                    data_021375ac.unk6 = data_021375ac.unk7;
                    if (data_021375ac.unkB == 4) {
                        func_02090928();
                    } else {
                        func_02090888();
                    }
                    break;
            }
            break;
    }
}
