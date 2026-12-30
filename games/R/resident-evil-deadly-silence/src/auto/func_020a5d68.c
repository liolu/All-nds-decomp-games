/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct Ent {
    u8 unk_00[8];
    u8 f8;
    u8 unk_09[1];
    u8 unk_0a[1];
    u8 fB;
    u8 unk_0c[0x24];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    u8 unk_42[2];
    s16 angle;
    u8 unk_46[0x3C];
    u8 f82;
    u8 unk_83[0xD];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;

    u8 unk_94[2];
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99;
    s16 f9A;
    u8 unk_9c[5];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0x42];
    u16 fF0;
    u8 unk_f2[2];
    s16 fF4;
} Ent;
typedef struct Sys {
    u8 unk_00[0x44];
    u32 f44;
    u32 f48;
} Sys;
typedef struct Scr {
    u8 unk_00[0x74];
    u16 flags;
} Scr;
extern Sys data_0213bdcc;
extern Scr data_0213daa8;
extern Vec3 data_027e0054;
extern s32 data_027e0018;
extern u8 data_0212194c[];

void func_020adc50(s32);
void func_020adad0(s32);
void func_020adcf8(s32, s32);
void func_01ffd214(Vec3 *, s16);
void func_01ffd504(s32);
u32 Sqrt(u32);
void func_020b818c(s32, void *, s32);
void func_020b8164(s32, s32);
void func_020ac214(s32);
s32 func_020adce4(s32, s32, s32);
void func_020a5690(Ent *);

void func_020a5d68(Ent *e) {
    u16 aa;
    u16 ac;
    s32 dx;
    s32 dz;
    u32 dist;

    switch (e->f93) {
        case 0:
            e->f93 = 1;
            e->fA3 = 0;
            e->f98 = 3;
            e->fA6 = 0x5D;
            e->fA1 = 2;
            func_020adc50(0);
        case 1:
            aa              = e->fAA;
            data_027e0054.x = aa;
            ac              = e->fAC;
            data_027e0054.z = ac;
            data_027e0054.y = 0;
            func_01ffd214(&data_027e0054, 0x40);
            func_020adcf8(0, 0x200);
            func_01ffd504(0);
            dz   = e->z - ac;
            dx   = e->x - aa;
            dist = Sqrt(dx * dx + dz * dz);
            if (dist < 0x384) {
                e->f93 = 2;
            }
            break;
        case 2:
            func_020adcf8(0, 0x200);
            if (e->angle & 0x400) {
                e->angle = (s16) (e->angle - (u8) (e->angle >> 2));
            } else {
                e->angle = (s16) (e->angle + (u8) (e->angle >> 2));
            }
            if ((e->angle & 0x3E0) == 0) {
                e->f93 = 3;
            }
            break;
        case 3:
            e->fA3 = 0;
            if (e->fB & 0x10) {
                e->fA1 = 0x35;
                func_020adad0(0x8010);
            } else {
                e->fA1 = 0x33;
                func_020adad0(0x800D);
            }
            e->f93 = 4;
            e->f8  = e->f8 | 4;
            e->f98 = 3;
            e->fA6 = 0;
            func_020a5690(e);
        case 4:
            if (e->fB & 0x10) {
                if (e->fA2 == 0xF) {
                    e->f9A        = 0xA8C;
                    data_027e0018 = 0xFFFFF8F8;
                    if (e->angle > 0x800) {
                        data_027e0018 = 0x708;
                    }
                    e->fF4 = (s16) (e->fF4 + data_027e0018);
                }
                if (e->fA2 == 0x16) {
                    func_020b818c(0x48, &e->x, 0);
                }
            } else {
                if (data_0212194c[e->fA6] == e->fA2) {
                    e->fA6 = e->fA6 + 1;
                    func_020b8164(0x30, 0);
                }
                if (e->fA2 == 0x31) {
                    func_020ac214(0);
                }
            }
            if (func_020adce4(0, 0x400, 7) != 0) {
                e->f93 = 5;
            }
            break;
        case 5:
            e->fA3 = 0;
            e->f98 = 0;
            e->fA6 = 0;
            e->fA1 = e->fA1 + 1;
            e->f3C = (s16) e->x;
            e->f3E = (s16) e->y;
            e->f40 = (s16) e->z;
            e->fF0 = 0;
            e->f9A = (s16) e->y;
            e->fF4 = 0;
            if (e->fB & 0x10) {
                e->f93 = 8;
                func_020adad0(0x8000);
                func_020adcf8(0, 0x400);
                break;
            }
        case 6:
            e->f93 = 7;
            e->fA2 = 0;
            e->fA3 = 0;
            e->f98 = 3;
            e->fA1 = 2;
            e->fA6 = 0x3C;
            e->fA8 = 0xF;
            e->f8  = e->f8 | 4;
            func_020adad0(0x8002);
            func_020adcf8(0, 0x400);
            break;
        case 7:
            if (e->fA2 == 8) {
                func_020ac214(0);
            }
            func_020adcf8(0, 0x400);
            func_01ffd504(0);
            if (e->fA8-- == 0) {
                e->f93 = 8;
                e->f8  = e->f8 & 0xFB;
                func_020ac214(0);
            }
            break;
        case 8:
            e->f8               = e->f8 & ~4;
            e->fB               = e->fB & 0xEF;
            data_0213bdcc.f44   = data_0213bdcc.f44 & ~0x10;
            data_0213daa8.flags = data_0213daa8.flags | 0x40;
            e->f96              = 0;
            e->f90              = 1;
            e->f91              = 0;
            e->f92              = 0;
            e->f93              = 0;
            break;
    }
}
