/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef union {
    s32 all;
    u8 b[4];
} State;

typedef struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    s8 unkC;
    s8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
} Sub;

typedef struct Entity {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 *unkC;
    u8 unk_10[0x20];
    Vec3 pos;
    s32 unk3C;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 pad48[0x48];
    State st;
    s16 unk94;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[8];
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    s16 unkA4;
    s16 unkA6;
    s16 unkA8;
    u16 unkAA;
    u16 unkAC;
    u8 padAE[0x11];
    u8 unkBF;
    u8 unkC0;
    u8 padC1[0x2B];
    u16 unkEC;
    u8 padEE[0x88];
    s16 unk176;
    s16 unk178;
    s16 unk17A;
    u8 work[0x14];
    State saved;
} Entity;

typedef struct {
    s32 w[4];
} Copy16;

extern Entity *data_027e000c;
extern Copy16 data_027e0090;
extern Copy16 data_027e0054;
extern s32 data_027e009c;
void func_0209fbf0(s32);
void func_020182bc(Entity *, s32, s32, s32, s32 *, Copy16 *, s32);

void func_020264c4(s32 arg0) {
    data_027e0054 = data_027e0090;
    func_0209fbf0(arg0);
    func_020182bc(data_027e000c, 3, 0, 0, &data_027e009c, &data_027e0054, 0);
    func_020182bc(data_027e000c, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
    func_020182bc(data_027e000c, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
    func_020182bc(data_027e000c, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
    func_020182bc(data_027e000c, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
    func_020182bc(data_027e000c, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
}
