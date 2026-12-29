/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211f8e4[];

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[0x0B];
    u8 unk10[0x810];
    u8 unk820;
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
    u8 unk_4cd[0xE6];
    u8 unk5B3;
    u8 unk_5b4[0x1EC4];
    u8 unk2478;
    u8 unk2479;
    u8 unk_247a[6];
    u8 unk2480[0x18];
    u8 unk2498[0x814];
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
    u8 unk_08[3];
    u8 unkB;
    u8 unk_0c[2];
    s8 unkE;
    u8 unk_0f[3];
    u8 unk12;
    u8 unk_13[9];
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
    u8 unk_32[0xA];
    s32 unk3C;
    s32 unk40;
    u8 unk_44[0x1E];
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
extern Task data_0213b890;

typedef struct {
    s8 x;
    s8 y;
} Point;

extern Point data_0212e4d4[][8];

void func_02083cd0(void *);
s32 func_02085a10(void *, u16, s8 *, s32);
void func_02085a6c(void *, s32);
void func_02085a8c(void *, s32);
void func_02085fd0(void);
void func_02085fe4(void);
void func_020882ac(s8);
s32 func_02089764(Point *, s32, s32, s32, s32, s32);
void func_02089ad4(void);
s32 func_0208b3c4(Entity *);
void func_0208d64c(Entity *);
void func_020908b0(void);

static inline u8 GetLanguage(void) {
    return data_0213ad48.unk3;
}

void func_020890e4(void) {
    Point *points;
    u8 language;

    language           = data_0213ad48.unk3;
    data_0213b890.unk3 = 0x10;
    if (data_021375ac.unk23) {
        data_021375ac.unk24 += 1;
    }
    func_0208d64c(data_021375ac.unk64);
    func_02083cd0(data_021375ac.unk64->unk4C8);
    switch (data_021375ac.unk6) {
        case 1:
            if (func_0208b3c4(data_021375ac.unk64) == 3) {
                func_02085fd0();
                data_021375ac.unk6 = 4;
            }
            return;
        case 2:
        case 3:
            if (func_0208b3c4(data_021375ac.unk64) != 1) {
                return;
            }
            if (data_021375ac.unkB >= 4) {
                func_02085fe4();
            }
        case 0:
            data_021375ac.unk6 = 4;
            return;
    }
    func_02085a6c(data_021375ac.unk64->unk2498, 0x10);
    func_02085a8c(data_021375ac.unk64->unk2498, 0);
    points = data_0212e4d4[data_021375ac.unkB];
    switch (data_021375ac.unk7) {
        case 0:
            if (data_021375ac.unkE != 0 || data_021375ac.unk1 == 0 || data_021375ac.unk3 == 1) {
                data_021375ac.unk7 = 0x63;
                return;
            }
            data_021375ac.unk3C = 0;
            data_021375ac.unk7++;
            func_020882ac(2);
            func_020908b0();
        case 1:
            data_021375ac.unk3C++;
            if (data_021375ac.unk3C < 6) {
                return;
            }
            data_021375ac.unk3C = 0;
            data_021375ac.unk7++;
        case 2:
            data_021375ac.unk3C++;
            if (data_021375ac.unk3C < 25) {
                func_02085a10(data_021375ac.unk64->unk2498, (points[language].x << 8) | points[language].y, data_0211f8e4, 1);
            } else {
                func_02085a10(data_021375ac.unk64->unk2498, (points[language].x << 8) | points[language].y, data_0211f8e4, 0);
            }
            if (data_021375ac.unk3C > 37) {
                data_021375ac.unk7++;
                data_021375ac.unk3C = 0;
                func_02089ad4();
            }
            return;
        case 3:
            data_021375ac.unk3C++;
            if (func_02089764(points, data_021375ac.unk3C, 1, 2, 1, 1) != 0) {
                data_021375ac.unk30 = 0;
                data_021375ac.unk31 = 1;
                data_021375ac.unk7++;
            }
            return;
        case 4:
            func_02089764(points, data_021375ac.unk3C, 0, 2, data_021375ac.unk31, -1);
            data_021375ac.unk30++;
            if (data_021375ac.unk30 > 25) {
                data_021375ac.unk31 = 0;
            }
            if (data_021375ac.unk30 > 50) {
                data_021375ac.unk7++;
            }
            return;
        default:
            data_021375ac.unk5 = 3;
            data_021375ac.unk6 = 0;
            data_021375ac.unk7 = 0;
            return;
    }
}
