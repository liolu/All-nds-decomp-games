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

void func_02085c1c(void);
void func_02085fa4(s32);
void func_02088dfc(void);
void func_020890e4(void);
void func_02089438(void);
void func_02089530(void);
void func_02089b2c(void);
s32 func_02089df0(void);
void func_02089fbc(void);
void func_02090a64(void);

s32 func_0208a2bc(void) {
    data_021375ac.unk64->window.used = 0;
    switch (data_021375ac.unk5) {
        case 0:
            func_02089b2c();
            break;
        case 1:
            switch (data_021375ac.unk6) {
                case 0:
                    if (func_02089df0() != 0) {
                        data_021375ac.unk6 = 1;
                        data_021375ac.unk7 = 0;
                        data_021375ac.unk8 = 0;
                    } else {
                        func_02089438();
                        data_021375ac.unk18++;
                        if (data_021375ac.unk18 > 1200) {
                            data_021375ac.unk11 = 1;
                        }
                        break;
                    }
                case 1:
                    func_02089fbc();
                    break;
            }
            break;
        case 2:
            func_020890e4();
            break;
        case 3:
            func_02088dfc();
            break;
    }
    func_02090a64();
    data_021375ac.unk1C++;
    func_02085c1c();
    func_02089530();
    func_02085fa4(data_021375ac.unk24);
    return data_021375ac.unk0 == 0;
}
