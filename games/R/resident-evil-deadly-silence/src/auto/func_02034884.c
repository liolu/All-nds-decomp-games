/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    u8 unk_00[4];
    u16 count;
} AnimData;

typedef struct {
    s32 frame;
    u8 unk_04[4];
    AnimData *data;
} Anim;

typedef struct {
    u8 unk_00[0xC];
    void *skel;
    Anim *anim;
    u8 *info;
} Model;

typedef struct {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x3];
    s16 *pC;
    u8 unk_10[0x20];
    s32 w30;
    s32 w34;
    u8 unk_38[0x58];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
} Ent;

typedef struct {
    u8 unk_00[0xF44];
    Ent player;
} Game;

extern Game data_02143cc0;
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
void func_01ffd504(s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
void func_020abd88(s32);
void func_020adad0(s32);
void func_020b8210(s32, s32, void *, s32);

s32 func_01ffbe38(void *, u16);
s32 func_020adcf8(s32, s32);

void func_02034884(void) {
    Vec4 saved;

    switch (data_02143cc0.player.b93) {
        case 0:
            data_02143cc0.player.b93 = 1;
            data_02143cc0.player.bA2 = 0;
            data_02143cc0.player.bA3 = 0;
            data_02143cc0.player.bA1 = 6;
            data_02143cc0.player.b98 = 4;
            data_02143cc0.player.hA6 = 1000;
            func_020adad0(0x8055);
            func_020abd88(2);
        case 1:
            data_02143cc0.player.hA6 -= data_02143cc0.player.bA2 * 15;
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.player.b93 = 2;
            }
            func_01ffd504(0x800);
            saved = *(Vec4 *) &data_02143cc0.player.w30;
            if (func_01ffbe38(&data_02143cc0.player.w30, data_02143cc0.player.pC[5]) != 0) {
                data_02143cc0.player.b93 = 5;
            }
            *(Vec4 *) &data_02143cc0.player.w30 = saved;
            break;
        case 2:
            data_02143cc0.player.b93 = 3;
            data_02143cc0.player.bA2 = 0;
            data_02143cc0.player.bA3 = 0;
            data_02143cc0.player.bA1 = 7;
            data_02143cc0.player.b98 = 3;
            func_020adad0(0x8056);
            func_020b8210(5, 0x93, &data_02143cc0.player.w30, 0);
        case 3:
            if (!(data_02143cc0.player.bA2 & 1) && data_02143cc0.player.bA2 < 10) {
                data_027e0054 = data_027e0090;
                func_0209fbf0(12);
                func_02018204(8, 0x16, 0, &data_027e009c, &data_027e0054, 0);
                func_0209fbf0(15);
                func_02018204(8, 0x16, 0, &data_027e009c, &data_027e0054, 0);
            }
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.player.b93 = 4;
                data_02143cc0.player.hA6 = 0;
            }
            func_01ffd504(0x800);
            data_02143cc0.player.hA6 -= 45;
            if (data_02143cc0.player.hA6 < 0) {
                data_02143cc0.player.hA6 = 0;
            }
            break;
        case 4:
            data_02143cc0.player.b90 = 1;
            data_02143cc0.player.b91 = 0;
            data_02143cc0.player.b92 = 0;
            data_02143cc0.player.b93 = 0;
            data_02143cc0.player.b96 = 0;
            break;
        case 5:
            data_02143cc0.player.b93 = 6;
            data_02143cc0.player.bA2 = 0;
            data_02143cc0.player.bA3 = 0;
            data_02143cc0.player.bA1 = 4;
            data_02143cc0.player.b98 = 3;
            func_020adad0(0x8052);
            func_020b8210(5, 0x90, &data_02143cc0.player.w30, 0);
            func_020abd88(2);
            data_027e0054 = data_027e0090;
            data_027e0054.x -= 400;
            func_0209fbf0(12);
            func_02018204(8, 0x16, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(15);
            func_02018204(8, 0x16, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(1);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(4);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(7);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
        case 6:
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.player.b93 = 9;
            }
            break;
        case 7:
            data_02143cc0.player.b93 = 8;
            data_02143cc0.player.bA2 = 0;
            data_02143cc0.player.bA3 = 0;
            data_02143cc0.player.bA1 = 5;
            data_02143cc0.player.b98 = 3;
            func_020adad0(0x8007);
            data_02143cc0.player.p0->anim->frame = data_02143cc0.player.p0->anim->data->count << 12;
        case 8:
            if (func_020adcf8(2, 0x400) != 0) {
                data_02143cc0.player.b93 = 9;
            }
            break;
        case 9:
            data_02143cc0.player.b93 = 10;
            data_02143cc0.player.bA2 = 0;
            data_02143cc0.player.bA3 = 0;
            data_02143cc0.player.bA1 = 4;
            data_02143cc0.player.b98 = 3;
            func_020adad0(0x8000);
        case 10:
            if (func_020adcf8(0, 0x400) != 0) {
                data_02143cc0.player.b93 = 11;
            }
            break;
        case 11:
            data_02143cc0.player.b90 = 1;
            data_02143cc0.player.b91 = 0;
            data_02143cc0.player.b92 = 0;
            data_02143cc0.player.b93 = 0;
            data_02143cc0.player.w34 = 0;
            data_02143cc0.player.b96 = 0;
            data_02143cc0.player.b8 &= ~2;
            break;
        case 12:
            data_02143cc0.player.b93 = 13;
            data_02143cc0.player.hA6 = 0;
            data_02143cc0.player.b8 |= 2;
        case 13:
            if (data_02143cc0.player.w34 < 0) {
                data_02143cc0.player.w34 += data_02143cc0.player.hA6;
                data_02143cc0.player.hA6 += 10;
            } else {
                data_02143cc0.player.w34 = 0;
                data_02143cc0.player.hA6 = 0;
                data_02143cc0.player.b93 = 7;
            }
            break;
    }
}
