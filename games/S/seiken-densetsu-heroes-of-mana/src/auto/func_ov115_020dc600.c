#include "m2c.h"

typedef struct {
    u8 pad[0xa0];
    s32 song;
} G;

typedef struct {
    u8 pad[0x22];
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f2 : 14;
} H;

typedef struct {
    u8 pad[0x858];
    u32 a0 : 8;
    u32 a1 : 8;
    u32 a2 : 16;
    u32 b0 : 17;
    u32 f17 : 1;
    u32 b18 : 4;
    u32 b22 : 2;
    u32 b24 : 8;
} K;

typedef struct {
    u8 pad[0x2c];
    u8 *p2c;
} M0;

typedef struct {
    u32 a : 13;
    u32 b : 8;
    u32 c : 8;
    u32 d : 3;
} Mw;

void BGM_Fade(s32);
void func_02003948(s32, s32);
void func_020038ac(s32);
void func_ov115_020dc98c(void);
void func_ov115_020dca58(void);
s32 func_ov115_020dd5b0(void);
void func_ov115_020dd818(void);
void func_ov115_020dcdd8(void);
void func_ov115_020dd458(void);
s32 func_ov115_020e2970(void);
void func_ov115_020e0970(void);
void func_ov115_020e08e4(void);
void func_ov115_020e0a0c(void);
void MIi_CpuCopy16(void *, void *, s32);
void func_ov115_020deeb0(s32, s32, s32);
void func_ov115_020dd8c4(s32, s32);
s32 func_ov115_020ddb80(void);
void func_ov115_020dd968(s32, s32);
void func_ov115_020dd5f8(void);
void GX_SetBankForBG(s32);
void func_02000f44(s32);
void func_ov119_020e4b20(s32);
void func_02000f78(s32);

extern G *data_02038588;
extern H data_ov115_020e41fc;
extern u16 data_ov115_020e4a98[2];
extern u16 data_ov115_020e4a9c[4];
extern u8 data_ov115_020e4ab0[];
extern u8 data_ov115_020e4208[];
extern K data_ov115_020e4220;
extern s32 data_ov115_020e4a94;
extern M0 *data_02038538;

s32 func_ov115_020dc600(u32 a, u16 *p) {
    s32 song;
    s32 i;
    s32 flag;
    s32 r;
    Mw *m;

    song                   = data_02038588->song;
    data_ov115_020e41fc.f1 = 0;
    for (i = 0; i < 2; i++) {
        data_ov115_020e4a98[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        data_ov115_020e4a9c[i] = 0;
    }
    if (p != 0) {
        for (i = 0; i < 2; i++) {
            data_ov115_020e4a98[i] = p[i];
        }
        for (i = 0; i < 4; i++) {
            data_ov115_020e4a9c[i] = p[i + 2];
        }
    }
    flag = 0;
    if (data_02038588->song != 0x26) {
        BGM_Fade(1);
        func_02003948(0x26, flag);
        func_020038ac(0x26);
        BGM_Fade(flag);
    }
    while (1) {
        func_ov115_020dc98c();
        func_ov115_020dca58();
        if (func_ov115_020dd5b0() != 1) {
            return 1;
        }
        data_ov115_020e4220.b22 = a;
        func_ov115_020dd818();
        func_ov115_020dcdd8();
        func_ov115_020dd458();
        if (func_ov115_020e2970() == 0) {
            return 1;
        }
        func_ov115_020e0970();
        func_ov115_020e08e4();
        if (flag != 0) {
            data_ov115_020e4220.a1 = 0x40;
            func_ov115_020e0a0c();
            MIi_CpuCopy16(data_ov115_020e4ab0, data_ov115_020e4208, 0x14);
            func_ov115_020deeb0(1, 0, 0);
        }
        func_ov115_020dd8c4(-16, 3);
        data_ov115_020e4220.f17 = 1;
        r                       = func_ov115_020ddb80();
        func_ov115_020dd968(-16, 3);
        func_ov115_020dd5f8();
        func_ov115_020dc98c();
        GX_SetBankForBG(1);
        if (r != 1) {
            break;
        }
        MIi_CpuCopy16(data_ov115_020e4208, data_ov115_020e4ab0, 0x14);
        func_02000f44(0xe);
        func_ov119_020e4b20(data_ov115_020e4a94);
        func_02000f78(0xe);
        flag = 1;
        if (data_02038588->song != 0x26) {
            BGM_Fade(1);
            func_02003948(0x26, 0);
            func_020038ac(0x26);
            BGM_Fade(0);
        }
    }
    if (data_02038588->song != song) {
        BGM_Fade(1);
        func_02003948(song, 0);
        func_020038ac(song);
        BGM_Fade(0);
    }
    if (data_ov115_020e41fc.f1 != 0) {
        m    = (Mw *) (data_02038538->p2c + 0x1000 + 0x8c);
        m->c = m->b;
    }
    return 0;
}
