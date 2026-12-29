/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

void func_020c0110(void *);
void func_020c01dc(void *, s32, s32, s32, s32);

void func_02089530(void) {
    if (data_021375ac.unk0 == 0) {
        return;
    }
    switch (data_021375ac.unk64->unk2479) {
        case 0:
            if (data_0213ad48.unk6 != 0 || data_021375ac.unk62 != 0) {
                data_021375ac.unk64->unk2479 = 9;
            } else {
                data_021375ac.unk64->unk2478 = 1;
                func_020c01dc(data_021375ac.unk64->unk2480, 0, 14, 11, 0);
                data_021375ac.unk64->unk2479++;
            }
            break;
        case 1:
            func_020c0110(data_021375ac.unk64->unk2480);
            break;
    }
}
