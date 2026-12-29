/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211f770[];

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

typedef struct {
    s32 v[2];
} Colors;

typedef struct {
    u8 unk_00[0x74];
    u16 unk74;
} System;

typedef struct {
    u16 unk0;
    u16 unk2;
} Keys;

extern Colors data_0212e3b0;
extern System data_0213daa8;
extern Keys data_0213ad30;

s32 func_020133a8(s32);
void func_02013638(s32, s32, s8 *);
void func_0201367c(void);
void func_02085a94(Window *);
void func_02088264(u8);
void func_020882ac(s8);
void func_020884a0(s32);
void func_02088540(s32);
void func_02089e94(s32, s32, s32);
s32 func_0208e2f0(void);
void func_020906bc(s32);
void func_02090700(s32);
void func_02090744(s32);
void func_02090780(s32);
void func_020907e8(s32);
void func_02090810(s32);
void func_02090994(s32);
void func_020909bc(s32);

void func_02089fbc(void) {
    Colors colors = data_0212e3b0;
    s32 index     = 0;
    s32 choice;
    s8 previous;

    switch (data_021375ac.unk7) {
        case 0:
            if (data_021375ac.unk8 == 0) {
                func_02085a94(&data_021375ac.unk64->window);
                func_020882ac(0);
                data_021375ac.unkF = 1;
                func_020906bc(1);
                func_02090810(8);
                func_020909bc(8);
                func_02088540(0);
                data_0213daa8.unk74 &= ~8;
                data_021375ac.unkD = 0;
                data_021375ac.unk8++;
                data_021375ac.unk3C = 5;
                func_0201367c();
                func_02013638(0, 0, data_0211f770);
            } else {
                data_021375ac.unk3C--;
                if (data_021375ac.unk3C <= 0) {
                    data_021375ac.unk7++;
                    data_021375ac.unk8 = 0;
                }
            }
            break;
        case 1:
            choice = func_020133a8(0);
            switch (func_0208e2f0()) {
                case 1:
                decide:
                    func_02090700(0);
                    data_021375ac.unk7 = 2;
                    if (data_021375ac.unkD == 1) {
                        func_020884a0(1);
                    }
                    break;
                case 2:
                    func_02090744(0);
                    data_021375ac.unk7 = 2;
                    data_021375ac.unkD = 0;
                    break;
                default:
                    previous = data_021375ac.unkD;
                    if (data_0213ad30.unk2 & 0xC0) {
                        data_021375ac.unkD = (previous + 1) & 1;
                    } else if (choice != -1) {
                        if (choice == previous) {
                            goto decide;
                        }
                        data_021375ac.unkD = choice;
                    }
                    if (previous != data_021375ac.unkD) {
                        func_02090780(0);
                    }
                    break;
            }
            break;
        case 2:
            switch (data_021375ac.unk8) {
                case 0:
                    data_021375ac.unk3C = 19;
                    data_021375ac.unk8++;
                    break;
                default:
                    data_021375ac.unk3C--;
                    if (data_021375ac.unk3C <= 0) {
                        data_021375ac.unk7++;
                        data_021375ac.unk8 = 0;
                        func_02089e94(data_021375ac.unkD, colors.v[0], 0);
                    }
                    break;
            }
            index = (data_021375ac.unk3C / 3) & 1;
            break;
        default:
            if (data_021375ac.unk8 == 0) {
                func_020906bc(1);
                func_02090994(8);
                func_020907e8(8);
                func_02088264(0);
                data_021375ac.unk3C = 6;
                data_021375ac.unk8++;
            } else {
                data_021375ac.unk3C--;
                if (data_021375ac.unk3C <= 0) {
                    data_021375ac.unk6 = 0;
                    data_021375ac.unk7 = 0;
                    data_021375ac.unk8 = 0;
                    func_02088540(1);
                    data_0213daa8.unk74 |= 8;
                    data_021375ac.unkF = 0;
                }
            }
            break;
    }
    if (data_021375ac.unk7 == 1 || data_021375ac.unk7 == 2) {
        func_02089e94(data_021375ac.unkD, colors.v[index], 1);
    }
}
