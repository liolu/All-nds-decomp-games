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
extern Task data_0213b890;

typedef struct {
    u8 unk_00[0x48];
    u32 unk48;
} Pad;

typedef struct {
    u8 unk_00[0x541];
    u8 unk541;
} Flags;

typedef struct {
    u8 unk_00[0xA8];
    void (*unkA8)(void);
} Mode;

extern Pad data_0213bdcc;
extern Flags data_02147cc0;
extern Entity data_02144c04;
extern Mode data_0213b2b4;

void func_0206fcf8(s32, s32, s32, s32);
void func_02083b48(void *);
void func_02083cd0(void *);
s32 func_02085fb4(void);
void func_020882e4(void);
void func_02088a20(void);
void func_02088a5c(Entity *);
void func_02088be4(void);
s32 func_0208b3c4(Entity *);
void func_0208d64c(Entity *);
void func_0208e8d4(void);
void func_0208f844(void);
void func_020907c4(void);
void func_02090810(s32);
void func_020909e4(void);
void func_02090ad4(s32);
void func_020ad70c(s32);
void func_020af1e0(void);
void func_020b72d0(void);

void func_02088dfc(void) {
    s32 layers;

    data_0213b890.unk3 = 0x10;
    layers             = 3;
    if ((data_0213bdcc.unk48 & 0x10000000) || data_021375ac.unkE != 0 || (data_021375ac.unk1 != 0 && func_02085fb4() != 0)) {
        layers = 4;
    }
    switch (data_021375ac.unk6) {
        case 0:
            func_0208d64c(data_021375ac.unk64);
            func_02083cd0(data_021375ac.unk64->unk4C8);
            switch (data_021375ac.unk7) {
                case 0:
                    if (data_021375ac.unk3 == 1) {
                        func_0206fcf8(layers, 0, 1, 0x80);
                    } else {
                        func_0206fcf8(layers, 1, 1, 0x80);
                    }
                    data_021375ac.unk7++;
                    data_021375ac.unk3C = 0x20;
                    func_02090810(10);
                    break;
                case 1:
                    data_021375ac.unk3C--;
                    if (data_021375ac.unk3C == 0) {
                        data_021375ac.unk7++;
                        data_021375ac.unk2 = 1;
                        func_02090ad4(0);
                        func_020882e4();
                        func_020907c4();
                    }
                    break;
                default:
                    if (func_0208b3c4(data_021375ac.unk64) == 4 && data_021375ac.unk64->unk4CC == 4) {
                        func_02083b48(data_021375ac.unk64->unk4C8);
                        func_020b72d0();
                        data_021375ac.unk7 = 0;
                        if (data_0213bdcc.unk48 & 0x10000000) {
                            data_021375ac.unk6 = 0x63;
                        } else if (data_021375ac.unk3 == 1) {
                            data_021375ac.unk6 = 2;
                        } else if (data_021375ac.unk1 == 0) {
                            data_021375ac.unk6 = 1;
                            func_02088be4();
                        } else if (data_021375ac.unkE != 0) {
                            data_021375ac.unk6 = 0x61;
                        } else if (func_02085fb4() != 0) {
                            data_021375ac.unk6 = 0x62;
                        } else {
                            data_021375ac.unk6 = 1;
                            data_021375ac.unkB++;
                            func_020909e4();
                        }
                    }
                    break;
            }
            break;
        case 1:
            data_02147cc0.unk541 = 0;
            func_02088a20();
            func_0206fcf8(3, 1, 0, 0x80);
            func_020af1e0();
            break;
        case 2:
            func_020ad70c(-1);
            func_02088a5c(&data_02144c04);
            func_02088a20();
            break;
        case 0x61:
            data_0213b2b4.unkA8 = func_0208e8d4;
            func_02088a20();
            break;
        case 0x62:
            data_0213b2b4.unkA8 = func_0208f844;
            func_02088a20();
            break;
        case 0x63:
        default:
            func_02088a20();
            break;
    }
}
