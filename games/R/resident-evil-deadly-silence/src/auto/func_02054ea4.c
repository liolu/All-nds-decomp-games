/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    s16 f46;
    u8 unk_48[0x38];
    u16 f80;
    u8 f82;
    u8 f83;
    u8 f84;
    u8 unk_85[0xB];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
    u8 unk_ee[0x83];
    s8 f171;
    u16 f172;
    u8 unk_174[0x28];
} Entity;
extern Entity *data_027e000c;
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
extern u8 data_0213db04[];
extern Vec3 data_027e0054;
s32 func_020bb780(u8, s32);
void func_020b3a24(void *, s32);
void func_020bb6ec(s32);
void func_020ac214(s32);
s32 func_01ffd214(Vec3 *, s32);
s32 func_01ffd2c4(Vec3 *, s32);
void func_01ffd504(s32);
void func_020bb670(void);
s32 func_02059b70(u16);
u32 Sqrt(s32);
void func_02053efc(void);
void func_02053f44(void);
void func_02053f80(void);
void func_02053fbc(void);

void func_020552f0(s32);

void func_02054ea4(void) {
    switch (data_027e000c->f93) {
        case 0:
            data_027e000c->fA3 = 0;
            data_027e000c->fA1 = 7;
            data_027e000c->f93 = 1;
            data_027e000c->f98 = 7;
            func_020bb6ec(0x8002);
        case 1:
            func_02053fbc();
            data_027e0054.x      = data_027e000c->fAA;
            data_027e0054.z      = data_027e000c->fAC;
            data_027e0054.y      = 0;
            data_027e000c->angle = (data_027e000c->angle + func_01ffd2c4(&data_027e0054, data_027e000c->fC6)) & 0xFFF;
            func_020bb780((data_027e000c->fEC & 1) ? 3 : 1, 0x200);
            if (func_01ffd2c4(&data_027e0054, 0x16A) == 0) {
                data_027e000c->f93 = 2;
            }
            break;
        case 2:
            data_027e000c->fA3 = 0;
            data_027e000c->fA1 = 7;
            data_027e000c->f93 = 3;
            data_027e000c->f98 = 7;
            func_020bb6ec(0x8002);
        case 3:
            func_02053fbc();
            func_020552f0(0x5D);
            data_027e0054.x = data_027e000c->fAA;
            data_027e0054.z = data_027e000c->fAC;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, data_027e000c->fC6);
            func_020bb780((data_027e000c->fEC & 1) ? 3 : 1, 0x200);
            func_01ffd504(0);
            if (Sqrt((data_027e000c->x - data_027e000c->fAA) * (data_027e000c->x - data_027e000c->fAA) +
                     (data_027e000c->z - data_027e000c->fAC) * (data_027e000c->z - data_027e000c->fAC)) < 150) {
                func_020b3a24(data_0213db04, data_027e000c->fBF);
                if ((data_027e000c->fC0 & 0x80) == 0) {
                    data_027e000c->f93 = 4;
                }
            }
            break;
        case 4:
            func_020ac214(0);
            data_027e000c->f92 = 0;
            data_027e000c->f93 = 0;
            break;
    }
}
