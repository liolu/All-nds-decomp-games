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
    u16 unk44;
    u16 unk46;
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
    u8 unk_00[0x4C];
    s32 unk4C;
} Player;

typedef struct {
    u8 unk_00[0x7AC];
    Player *unk7AC;
} World;

typedef struct {
    u8 unk_00[0x15];
    u8 unk15;
} Node;

extern World data_0214bcc0;

void func_02014d74(s32, u8);
Node *func_02014e00(s32);
void func_02075eac(void);
void func_02083b90(void *);
void func_02083cd0(void *);
void func_02085f78(s32, s32);
s32 func_02085f94(void);
void func_02085ff8(void);
void func_02087f30(s32);
void func_0208d64c(Entity *);
void func_020b72ec(s32);

void func_020895f0(void) {
    s32 i;
    Node *node;

    func_02085ff8();
    data_021375ac.unk3 = 0;
    func_02087f30(data_021375ac.unk60);
    if (data_021375ac.unk62 != 0) {
        data_021375ac.unk40 = 0x251;
    }
    data_021375ac.unk44         = 0xFFFF;
    data_021375ac.unk46         = 0xFFFF;
    data_021375ac.unk1C         = 0;
    data_021375ac.unk23         = 0;
    data_021375ac.unk22         = 0;
    data_021375ac.unk32         = 0;
    data_021375ac.unkF          = 0;
    data_021375ac.unk10         = 0;
    data_021375ac.unk24         = func_02085f94();
    data_021375ac.unk64->unk4CC = 0;
    data_021375ac.unk64->unk4CD = 0;
    data_021375ac.unk64->unk4CE = 0;
    data_021375ac.unk64->unk4CF = 0;
    func_02083b90(data_021375ac.unk64->unk4C8);
    func_02075eac();
    func_020b72ec(0x28);
    data_021375ac.unk48 = data_0214bcc0.unk7AC->unk4C;
    func_0208d64c(data_021375ac.unk64);
    func_02083cd0(data_021375ac.unk64->unk4C8);
    if (data_021375ac.unk1 != 0) {
        for (i = 0; i < 4; i++) {
            node = func_02014e00(2);
            if (node == NULL) {
                break;
            }
            node->unk15 = i;
        }
        if (i != 4) {
            func_02014d74(2, 0xFF);
        }
    }
    func_02085f78(data_021375ac.unk64->unk94, 0);
    func_02085f78(data_021375ac.unk64->unk94, 1);
}
