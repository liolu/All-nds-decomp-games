/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Motion {
    s32 unk_00;
    u16 frames;
} Motion;

typedef struct Anim {
    s32 frame;
    s32 unk_04;
    Motion *motion;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u16 motion_id;
    u8 unk_06[3];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x4A];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 state;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[2];
    s16 unk_a6;
    s16 unk_a8;
    u16 dest_x;
    u16 dest_z;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    u8 unk_c2[4];
    s16 unk_c6;
    u8 unk_c8[0x24];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169[2];
    u8 unk_16b;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Game data_02143cc0;
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern Vec3 data_027e0054;
extern u8 data_0213db04[];

void func_020adad0(u16);
void func_020ac324(void);
void func_020ac360(void);
void func_020ac214(s32);
s32 func_01ffd214(Vec3 *, s32);
s32 func_01ffd2c4(Vec3 *, s32);
void func_01ffd504(s32);
s32 func_020ac39c(u8, s32);
void func_020b3a24(void *, u8);
u32 Sqrt(u32);

void func_020acb28(void) {
    s32 dx;
    s32 dz;

    switch (data_02143cc0.player.state) {
        case 0:
            data_02143cc0.player.unk_a3 = 0;
            data_02143cc0.player.unk_a1 = 2;
            data_02143cc0.player.state  = 1;
            data_02143cc0.player.unk_98 = 3;
            func_020adad0(0x8002);
        /* fallthrough */
        case 1:
            func_020ac360();
            data_027e0054.x = data_02143cc0.player.dest_x;
            data_027e0054.z = data_02143cc0.player.dest_z;
            data_027e0054.y = 0;
            data_02143cc0.player.rot =
                (data_02143cc0.player.rot + func_01ffd2c4(&data_027e0054, data_02143cc0.player.unk_c6)) & 0xFFF;
            func_020ac39c(data_02143cc0.player.unk_ec & 1 ? 3 : 1, 0x400);
            if (func_01ffd2c4(&data_027e0054, 0x16A) == 0) {
                data_02143cc0.player.state = 2;
            }
            break;
        case 2:
            data_02143cc0.player.unk_a6 = 0xD2;
            data_02143cc0.player.unk_a3 = 0;
            data_02143cc0.player.unk_a1 = 3;
            data_02143cc0.player.state  = 3;
            data_02143cc0.player.unk_98 = 3;
            func_020adad0(0x8005);
        /* fallthrough */
        case 3:
            func_020ac324();
            data_027e0054.x = data_02143cc0.player.dest_x;
            data_027e0054.z = data_02143cc0.player.dest_z;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, data_02143cc0.player.unk_c6);
            func_020ac39c(data_02143cc0.player.unk_ec & 1 ? 3 : 1, 0x400);
            func_01ffd504(0);
            dz = data_02143cc0.player.z - data_02143cc0.player.dest_z;
            dx = data_02143cc0.player.x - data_02143cc0.player.dest_x;
            if (Sqrt(dx * dx + dz * dz) < 0xFA) {
                if (!(data_02143cc0.player.unk_c0 & 0x80)) {
                    data_02143cc0.player.state = 4;
                } else {
                    func_020b3a24(data_0213db04, data_02143cc0.player.unk_bf);
                }
            }
            break;
        case 4:
            data_02143cc0.player.unk_a3 = 0;
            data_02143cc0.player.unk_a1 = 0;
            data_02143cc0.player.state  = 5;
            data_02143cc0.player.unk_98 = 3;
            data_02143cc0.player.unk_a8 = 0;
            func_020adad0(0x8000);
        /* fallthrough */
        case 5:
            func_020ac39c(data_02143cc0.player.unk_ec & 1 ? 3 : 1, 0x400);
            data_02143cc0.player.unk_a8++;
            if (data_02143cc0.player.unk_a8 > 3) {
                data_02143cc0.player.state = 6;
            }
            data_02143cc0.player.unk_a6 -= 0x1E;
            func_01ffd504(0);
            break;
        case 6:
            func_020ac214(1);
            data_02143cc0.player.unk_90 = 1;
            data_02143cc0.player.unk_91 = 0;
            data_02143cc0.player.unk_92 = 0;
            data_02143cc0.player.state  = 0;
            func_020b3a24(data_0213db04, data_02143cc0.player.unk_bf);
            break;
    }
}
