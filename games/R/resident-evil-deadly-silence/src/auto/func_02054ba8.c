/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 unk_06[4];
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 unk_96[2];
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
    u8 unk_ae[0x11];
    u8 fBF;
    u8 fC0;
    u8 unk_c1[5];
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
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

void func_02054ba8(void) {
    switch (data_027e000c->f93) {
        case 0:
            data_027e000c->fA3 = 0;
            data_027e000c->fA1 = 8;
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
            data_027e000c->fA6 = 0xD2;
            data_027e000c->fA3 = 0;
            data_027e000c->fA1 = 8;
            data_027e000c->f93 = 3;
            data_027e000c->f98 = 7;
            func_020bb6ec(0x8005);
        case 3:
            func_02053f80();
            data_027e0054.x = data_027e000c->fAA;
            data_027e0054.z = data_027e000c->fAC;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, data_027e000c->fC6);
            func_020bb780((data_027e000c->fEC & 1) ? 3 : 1, 0x200);
            func_01ffd504(0);
            if (Sqrt((data_027e000c->x - data_027e000c->fAA) * (data_027e000c->x - data_027e000c->fAA) +
                     (data_027e000c->z - data_027e000c->fAC) * (data_027e000c->z - data_027e000c->fAC)) < 0xFA) {
                data_027e000c->f93 = 4;
                if (data_027e000c->fC0 & 0x80) {
                    data_027e000c->f93 = 3;
                    func_020b3a24(data_0213db04, data_027e000c->fBF);
                }
            }
            break;
        case 4:
            data_027e000c->fA3 = 0;
            data_027e000c->fA1 = 0;
            data_027e000c->f93 = 5;
            data_027e000c->f98 = 7;
            data_027e000c->fA8 = 0;
            func_020bb6ec(0x8000);
        case 5:
            func_020bb780((data_027e000c->fEC & 1) ? 3 : 1, 0x200);
            data_027e000c->fA8++;
            if (data_027e000c->fA8 > 3) {
                data_027e000c->f93 = 6;
            }
            data_027e000c->fA6 -= 0x1E;
            func_01ffd504(0);
            break;
        case 6:
            func_020ac214(1);
            data_027e000c->f92 = 0;
            data_027e000c->f93 = 0;
            func_020b3a24(data_0213db04, data_027e000c->fBF);
            break;
    }
}
