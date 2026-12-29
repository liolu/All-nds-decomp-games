/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 b9;
    u8 unk_0a[0x2];
    void *pC;
    u8 unk_10[0x20];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x8];
    s16 h44;
    u8 unk_46[0x42];
    s16 h88;
    u8 unk_8a[0x6];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 unk_a1[0x1];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x6];
    s16 hAA;
    s16 hAC;
    u8 unk_ae[0x40];
    s16 hEE;
    s16 hF0;
    u8 unk_f2[0x98];
    u16 u18A;
    u8 unk_18c[0xA];
    u8 b196;
    u8 unk_197[0xDB6];
    u8 bF4D;
    u8 unk_f4e[0x26];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 unk_fd8[0x2];
    u8 bFDA;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u8 unk_00[0x88];
    s16 h88;
    u8 unk_8a[0x64];
    s16 hEE;
    s16 hF0;
} Player;
typedef struct {
    u8 unk_00[0xF4D];
    u8 bF4D;
    u8 unk_f4e[0x26];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
} Game;
typedef struct {
    u8 unk_00[0xA];
    u16 angle;
} Info;
extern Player data_02144bc0;
extern u8 data_02144cc0[];
extern Game data_02143cc0;
extern u8 data_02144c34[];
extern Vec3 data_027e0054;
s32 func_01ffd2c4(void *, s32);
void func_020559cc(Ent *, s32);
s32 func_0209109c(s32, s32, s32);
void func_020311c0(s32, s32);
void func_020b8110(s32, s32);
s32 func_01ffbe38(void *, s32);
void func_020b8210(s32, s32, void *, s32);
s32 func_020ad71c(s32, s32);
void func_020ad70c(s32);

void func_02032118(void) {
    u16 frame;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b93 = 1;
            data_027e000c->b98 = 0;
            data_027e000c->h44 = data_02144bc0.h88;
            data_027e000c->w34 = 0;
            data_027e000c->b8 |= 2;
            func_020559cc(data_027e000c, (u8) ((data_02143cc0.bF4D & 1) + 4));
            data_027e000c->h44 = data_02144bc0.h88 + 0x800;
            data_027e000c->hAA = data_02143cc0.wF74;
            data_027e000c->hAC = data_02143cc0.wF7C;
            data_027e000c->w30 = data_02143cc0.wF74;
            data_027e000c->w38 = data_02143cc0.wF7C;
            data_02144bc0.hEE  = data_02143cc0.wF74;
            data_02144bc0.hF0  = data_02143cc0.wF7C;
            data_02143cc0.bFDA = 1;
            data_02143cc0.bFD4 = 5;
            data_02143cc0.bFD5 = 7;
            data_02143cc0.bFD6 = 0;
            data_02143cc0.bFD7 = 0;
        case 1:
            data_027e000c->b93 += func_0209109c(1, 0x400, 5);
            data_027e000c->bA0++;
            frame = data_02143cc0.bF4D == 0 ? 0x17 : 0x1A;
            if (frame == data_027e000c->bA2) {
                data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                func_020311c0(9, 1);
                func_020b8110(0xC6, 0);
            }
            data_027e000c->u18A = func_01ffbe38(&data_027e000c->w30, ((Info *) data_027e000c->pC)->angle);
            if (data_027e000c->u18A != 0) {
                data_027e000c->h44 += func_01ffd2c4(data_02144c34, 0x80);
            }
            if (data_027e000c->bA2 == 4) {
                func_020b8210(3, 0, data_02144c34, 0);
            }
            if (data_027e000c->bA2 == (data_02143cc0.bF4D & 1) * 2 + 0x22) {
                data_027e000c->b93 = 2;
            }
            break;
        case 2:
            if (Random() & 1) {
                data_02144cc0[4] |= 2;
                data_02144cc0[0xAE] = 0x96;
            }
            if (func_020ad71c(data_027e000c->b9, 8) != 0) {
                func_020ad70c(1);
            }
            data_027e000c->b196 = 1;
            data_027e000c->b90  = 2;
            data_027e000c->b91  = 0;
            data_027e000c->b92  = 0;
            data_027e000c->b93  = 0;
            break;
    }
}
