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

extern Entity *data_027e000c;
extern s32 data_0213db04;
extern Vec3 data_027e0054;
s32 func_020b3a24(s32 *, u8);
void func_0205597c(s32);
void func_020b8110(s32, s32);
s32 func_02075738(u8, s32);
void func_01ffd214(Vec3 *, s32);
void func_020b8138(s32, Vec3 *, s32);
void func_01ffd504(s32);
u32 Sqrt(u32);

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_0201e2d0(void) {
    switch (data_027e000c->st.b[3]) {
        case 0:
            data_027e000c->st.b[3]++;
            data_027e000c->unkA6 = 0;
            data_027e000c->unkA2 = 0;
            data_027e000c->unkA3 = 0;
            data_027e000c->unkA1 = 2;
            data_027e000c->unk98 = 3;
            func_0205597c(2);
            func_020b8110(0x34, 0);
        case 1:
            if (func_02075738(1, 0x400) != 0) {
                data_027e000c->st.b[3]++;
                data_027e000c->unkA6 = 0x23;
                data_027e000c->unkA2 = 0;
                data_027e000c->unkA3 = 0;
                data_027e000c->unkA1 = 3;
                data_027e000c->unk98 = 3;
                func_0205597c(2);
            }
            break;
        case 2:
            data_027e0054.x = data_027e000c->unkAA;
            data_027e0054.z = data_027e000c->unkAC;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, 0x40);
            if (data_027e000c->unkA2 == 8) {
                func_020b8138(0x1F, &data_027e000c->pos, 0);
            }
            if (data_027e000c->unkA2 == 0x1D) {
                func_020b8138(0x1F, &data_027e000c->pos, 0);
            }
            func_02075738((data_027e000c->unkEC & 1) ? 3 : 1, 0x400);
            if (Dist(data_027e000c->pos.x - data_027e000c->unkAA, data_027e000c->pos.z - data_027e000c->unkAC) < 0x96) {
                data_027e000c->st.b[3]++;
            }
            break;
        case 3:
            func_020b3a24(&data_0213db04, data_027e000c->unkBF);
            if (data_027e000c->unkC0 & 0x80) {
                data_027e000c->st.b[3] = 2;
            } else {
                data_027e000c->st.b[2] = 0;
                data_027e000c->st.b[3] = 0;
            }
            break;
    }
    func_01ffd504(0);
}
