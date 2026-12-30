/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[8];
    u8 f8;
    u8 f9;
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
    u8 unk_a8[0x44];
    u16 fEC;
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

void func_020adb74(s32);
void func_020a80a4(Ent *);
void func_020ac214(s32);
void func_020adc50(s32);
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
s32 func_020adce4(s32, s32, s32);
void func_020b8164(s32, s32);
void func_020ac19c(void);
void func_020a9258(Ent *);

void func_020a92c4(Ent *e) {
    switch (e->f93) {
        case 0:
            e->fA3 = 0;
            e->f98 = 3;
            e->fA6 = 0;
            e->fA1 = 2;
            func_020adc50(0);
            func_020adcf8(0, 0x400);
            if (data_0213bdcc.f44 & 0x80) {
                if (e->angle & 0x200) {
                    e->angle = (s16) (e->angle + (u8) (e->angle >> 2));
                } else {
                    e->angle = (s16) (e->angle - (u8) (e->angle >> 2));
                }
                data_0213bdcc.f48 = data_0213bdcc.f48 | 0x01000000;
                e->f82            = 0;
            } else if (data_0213bdcc.f48 & 0x400000) {
                if (e->fB & 0x40) {
                    if (e->angle & 0x400) {
                        e->angle = (s16) (e->angle - (u8) (e->angle >> 2));
                    } else {
                        e->angle = (s16) (e->angle + (u8) (e->angle >> 2));
                    }
                } else {
                    if (e->angle & 0x400) {
                        e->angle = (s16) (e->angle + (u8) (e->angle >> 2));
                    } else {
                        e->angle = (s16) (e->angle - (u8) (e->angle >> 2));
                    }
                }
            }
            if ((e->angle & 0x3E0) == 0) {
                e->angle = e->angle & 0xFF00;
                e->f93   = 1;
            }
            break;
        case 1:
            e->f93 = 2;
            e->f8  = e->f8 | 4;
            e->f96 = e->f96 | 0x40;
            e->f98 = 3;
            e->fA6 = 0;
            e->fA3 = 0;
            if (e->fB & 0x10) {
                e->fA1 = 0x35;
                func_020adb74(1);
            } else {
                e->fA1 = 0x33;
                func_020adb74(0);
            }
            func_020a80a4(e);
        case 2:
            if (data_0213bdcc.f44 & 0x80) {
                if (e->fB & 0x10) {
                    if ((e->fA2 == 10) || (e->fA2 == 24)) {
                        func_020b8164(0x31, 0);
                    } else if ((e->fA2 == 36) || (e->fA2 == 48)) {
                        func_020ac214(0);
                    }
                } else {
                    if ((e->fA2 == 0xC) || (e->fA2 == 0x1C) || (e->fA2 == 0x28) || (e->fA2 == 0x30)) {
                        func_020b8164(0x31, 0);
                    }
                }
            } else if (e->fB & 0x10) {
                if ((e->fA2 == 10) || (e->fA2 == 0x19) || (e->fA2 == 0x29)) {
                    func_020ac19c();
                } else if (e->fA2 == 0x39) {
                    func_020a9258(e);
                }
            } else {
                if ((e->fA2 == 0xB) || (e->fA2 == 0x1A) || (e->fA2 == 0x2A)) {
                    func_020ac19c();
                } else if (e->fA2 == 0x3A) {
                    func_020a9258(e);
                }
            }
            if (func_020adce4(0, 0x400, 7) != 0) {
                e->f93 = 3;
            }
            break;
        case 3:
            e->f8  = e->f8 & ~4;
            e->fA3 = 0;
            e->f98 = 0;
            e->fA6 = 0;
            e->fA1 = e->fA1 + 1;
            func_020adad0(0x8000);
            func_020adcf8(0, 0x400);
            if (data_0213bdcc.f44 & 0x80) {
                if (e->fB & 0x10) {
                    data_0213bdcc.f44 = data_0213bdcc.f44 & ~0x80;
                    e->fEC            = e->fEC & 0xFFBF;
                    e->f82            = 1;
                }
                data_0213bdcc.f48 = data_0213bdcc.f48 & ~0x01000000;
            }
            e->f3C              = (s16) e->x;
            e->f3E              = (s16) e->y;
            e->f40              = (s16) e->z;
            e->f9A              = (s16) e->y;
            data_0213daa8.flags = data_0213daa8.flags | 0x40;
            data_0213bdcc.f48   = data_0213bdcc.f48 & ~0x400000;
            e->f96              = 0;
            e->f90              = 1;
            e->f91              = 0;
            e->f92              = 0;
            e->f93              = 0;
            break;
    }
}
