#include "m2c.h"

typedef struct System {
    u8 pad0[0x378];
    s32 step;
} System;

extern System data_020fdbe0;
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_020fdf8c[];
extern u8 data_020ff148[];
extern u8 data_020fdd98[];
extern u8 data_02102044[];
extern u8 data_020fe758[];
extern u8 data_02100e98[];
extern u8 data_021077c0[];
extern u8 data_0211020c[];
extern u8 data_02104738[];
extern u8 data_020fde40[];
extern u8 data_020fdd78[];
extern u8 data_020fe018[];
extern u8 data_020fdd40[];
extern u8 data_0210bc88[];
extern u8 data_020fdd5a[];
extern u8 data_020fdd2c[];
extern u8 data_020fe160[];
extern u8 data_020fdd18[];

void func_02004dc8(void);
s32 func_02004de0(void);
void func_02004e60(void);
void func_02004e80(void);
void func_020052a4(void *);
void func_0200611c(void *);
void func_0200792c(void *);
void func_02007a20(void *);
void func_02008b40(void *);
void func_020093ac(void);
void func_020093e8(void *);
s32 func_02009524(void *, s32);
void func_02009688(void *);
void func_02009bcc(void *);
s32 func_0200a798(void *);
void func_0200aa70(void *);
void func_0200ac8c(void *);
void func_0200acc0(void *, s32);
void func_0200ad08(void *, s32);
s32 func_0200ad90(void *, s32);
void func_0200b128(void *);
s32 func_0200c84c(void *);
s32 func_0200c890(void *);
void func_0200cca8(void *);
void func_0201a1c0(void *);
s32 func_0201a1cc(void *);
void func_02052664(void *);
void func_0205266c(void *);
s32 func_0207ea84(void *);
void func_02080304(void *, s16);
void func_02080bc8(void *);
s32 func_020831c0(void *);
void func_02085dac(void *);
void func_02086510(void *, s16);
s32 func_02089d8c(void *, s32, s32, s32);
s32 func_0208dac4(void *);
void func_02090b3c(void);
void func_02097070(void *);
void func_0209754c(void *);
void func_0209a0f0(void);
void func_020b4f54(void *);
void func_020c33c8(void);

int main(void) {
    s32 heap;

    func_0200611c(data_020fdf08);
    func_020831c0(data_020fea78);
    func_02086510(data_020fea78, 0);
    func_0200792c(data_020fdf08);
    func_0200c84c(data_020fdf8c);
    func_0200a798(data_020ff148);
    func_0207ea84(data_020fdd98);
    func_02089d8c(data_02102044, 0x100, 0x80, 0);
    func_02080304(data_020fe758, 0);
    func_02085dac(data_020fea78);
    func_020b4f54(data_02100e98);
    func_02007a20(data_020fdf08);
    func_0208dac4(data_021077c0);
    func_0209754c(data_0211020c);
    func_02097070(data_02104738);
    func_0201a1c0(data_020fde40);
    func_020052a4(data_020fdd78);
    func_02052664(&heap);
    func_0205266c(&heap);
    while (1) {
        func_02004e60();
        func_02004de0();
        data_020fdbe0.step = 2000;
        func_0209a0f0();
        func_020093ac();
        func_02090b3c();
        data_020fdbe0.step = 0;
        func_0200c890(data_020fdf8c);
        data_020fdbe0.step = 2001;
        func_02004dc8();
        func_0200ad08(data_020fe018, 14);
        if (func_02009524(data_020fdd40, 7) != 0) {
            func_0200ad90(data_020fe018, 14);
        }
        func_0200ac8c(data_020fe018);
        func_0200acc0(data_020fe018, 14);
        func_020c33c8();
        // Checkpoint numbers of steps that are empty in this build
        data_020fdbe0.step = 2002;
        data_020fdbe0.step = 2003;
        data_020fdbe0.step = 2004;
        data_020fdbe0.step = 0;
        func_0200cca8(data_020fdf8c);
        func_0200aa70(data_020ff148);
        data_020fdbe0.step = 2005;
        func_02080bc8(data_0210bc88);
        func_020093e8(data_020fdd40);
        func_02009688(data_020fdd5a);
        func_0200acc0(data_020fe018, 12);
        data_020fdbe0.step = 2006;
        func_02008b40(data_020fdd2c);
        func_0201a1cc(data_020fde40);
        func_0200ad08(data_020fe018, 12);
        data_020fdbe0.step = 2007;
        func_02009bcc(data_020fe160);
        func_0200b128(data_020fdd18);
        data_020fdbe0.step = 0;
    }
}
