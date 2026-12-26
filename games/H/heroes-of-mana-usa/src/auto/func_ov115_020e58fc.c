#include "m2c.h"

typedef struct {
    u32 f0 : 8;
    u32 mode : 8;
    u32 idx : 8;
    u32 top : 8;
} W858;

typedef struct {
    u32 f0 : 8;
    u32 f8 : 8;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 b19 : 1;
    u32 rest : 12;
} W85C;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 pad10[0x850 - 0x10];
    s32 w850;
    s32 w854;
    W858 w858;
    W85C w85c;
    s32 w860;
    s32 w864;
    u8 pad868[4];
    s32 w86c;
    s32 w870;
} G;

typedef struct {
    u8 pad0[4];
    u8 b4;
    u8 pad5[5];
    u16 ha;
    u32 pre : 10;
    u32 f10 : 8;
    u32 rest : 14;
    u16 h10;
    u16 h12;
    u16 h14;
    u16 h16;
} D8;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
} E16;

extern G data_ov115_020e9140;
extern u8 data_ov115_020e9950[];
extern u8 data_ov115_020e95d0[];
extern s32 data_ov115_020e99c4[];
extern D8 data_ov115_020e8d04;
extern u8 data_ov115_020e8d08[];
extern E16 data_ov115_020e99e4[];
typedef struct {
    u8 pad[0x22];
    u16 h22;
} H913;
extern H913 data_ov115_020e911c;

extern void MIi_CpuClear32(s32, void *, s32);
extern void MIi_CpuCopy32(void *, void *, s32);
extern void *func_0200a7ec(void);
extern void *func_0200a7b8(void);
extern void *func_0200a80c(void);
extern void *func_0200aa84(void);
extern void VBlankIntrWaitInGame(void);
extern void func_ov115_020e53d0(s32);
extern void func_ov115_020e5104(s32);
extern void func_ov115_020e4b78(s32);
extern void func_ov115_020e4d34(s32);
extern void func_ov115_020e2194(s32);
extern void func_ov115_020e3d90(s32, s32, s32);
extern s32 func_ov115_020e67a0(s32, s32, s32, s32, s32, void *);
extern void func_ov115_020e5850(void);
extern void func_ov115_020e57c4(void);
extern void func_ov115_020e214c(void *);
extern s32 func_ov115_020e6870(s32, s32, s32, s32, s32, s32);
extern void func_ov115_020e1f4c(s32);
extern void func_ov115_020e68dc(s32, s32, s32, s32, s32);
extern void func_ov115_020e473c(void);

void func_ov115_020e58fc(s32 arg0) {
    s32 r4 = arg0;

    data_ov115_020e9140.w85c.b19 = 0;
    data_ov115_020e9140.w858.top = 0x34;
    data_ov115_020e9140.w85c.f0  = 0x34;
    data_ov115_020e9140.w85c.f8  = 0x34;
    data_ov115_020e9140.w85c.b18 = 1;
    switch (data_ov115_020e9140.w858.mode) {
        case 1:
            data_ov115_020e9140.w858.idx = 0x34;
            MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
            MIi_CpuClear32(0, (u8 *) func_0200a7b8() + 0x800, 0x800);
            func_ov115_020e53d0(0x20);
            data_ov115_020e9140.w8   = 0x7e0;
            data_ov115_020e9140.w854 = func_ov115_020e67a0(0x30, 0x10, 3, 0, 0, data_ov115_020e9950);
            data_ov115_020e9140.w850 = func_ov115_020e67a0(0x64, 0, 7, 0, 0, data_ov115_020e95d0);
            VBlankIntrWaitInGame();
            func_ov115_020e5850();
            data_ov115_020e9140.w8   = 0x7c0;
            data_ov115_020e9140.w854 = func_ov115_020e67a0(0x30, 0x10, 3, 0, 0, data_ov115_020e9950);
            data_ov115_020e9140.w850 = func_ov115_020e67a0(0x64, 0, 7, 0, 0, data_ov115_020e95d0);
            MIi_CpuCopy32((void *) data_ov115_020e9140.w86c, func_0200a80c(), 0x800);
            r4 = (s32) func_0200a7b8();
            MIi_CpuCopy32((u8 *) func_0200a7b8() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 2;
            break;
        case 2: {
            s32 idx;
            s32 r5;
            MIi_CpuClear32(0, (void *) 0x6810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x6808000, 0x20);
            r4  = 0;
            idx = data_ov115_020e9140.w858.idx;
            if (idx == 0x34 || data_ov115_020e99c4[idx] == r4 - 1) {
                data_ov115_020e8d04.b4 = 0;
            } else {
                func_ov115_020e214c(data_ov115_020e8d08);
                data_ov115_020e8d04.h14 = 0x38;
                data_ov115_020e8d04.ha  = 0x58;
                data_ov115_020e8d04.h16 = 8;
                data_ov115_020e8d04.h10 = 1;
                data_ov115_020e8d04.h12 = 0x10;
                data_ov115_020e8d04.f10 = 1;
                data_ov115_020e8d04.b4  = func_ov115_020e6870(
                    2, 5, *((u32 *) ((u8 *) data_ov115_020e99e4 + data_ov115_020e9140.w858.idx * 16 + 4)) >> 24, 2, 9, 0);
                func_ov115_020e1f4c(*((u32 *) ((u8 *) data_ov115_020e99e4 + data_ov115_020e9140.w858.idx * 16 + 4)) >> 24);
                data_ov115_020e9140.wc = 0x240;
                r4                     = *((u32 *) ((u8 *) data_ov115_020e99e4 + data_ov115_020e9140.w858.idx * 16 + 4)) >> 24;
                if ((r4 & 1) == 0) {
                    if (r4 != 0) {
                        r4 = r4 - 1;
                    }
                }
                func_ov115_020e68dc(0x10, 0x10, r4, 0, 1);
            }
            VBlankIntrWaitInGame();
            MIi_CpuCopy32((void *) 0x6810000, func_0200a7ec(), 0x1000);
            r5 = data_ov115_020e9140.w4 << 5;
            {
                void *d = func_0200aa84();
                MIi_CpuCopy32((void *) 0x6808000, d, r5);
            }
            func_ov115_020e473c();
            idx = data_ov115_020e9140.w858.idx;
            if (idx != 0x34 && data_ov115_020e99c4[idx] != -1) {
                data_ov115_020e9140.wc = 0x200;
                func_ov115_020e68dc(0x10, 0x10, r4, 0, 1);
            }
            break;
        }
        case 4:
            MIi_CpuClear32(0, (u8 *) func_0200a7b8() + 0x800, 0x800);
            func_ov115_020e5104(0x20);
            data_ov115_020e9140.w8   = 0x7e0;
            data_ov115_020e9140.w854 = func_ov115_020e67a0(0x30, 0x10, 0xe, 0, 0, data_ov115_020e9950);
            VBlankIntrWaitInGame();
            func_ov115_020e5850();
            data_ov115_020e9140.w8      = 0x7c0;
            data_ov115_020e9140.w854    = func_ov115_020e67a0(0x30, 0x10, 0xe, 0, 0, data_ov115_020e9950);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e9140.w864, func_0200a80c(), 0x800);
            r4 = (s32) func_0200a7b8();
            MIi_CpuCopy32((u8 *) func_0200a7b8() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 0x1ff;
            break;
        case 0x18:
            MIi_CpuClear32(0, (u8 *) func_0200a7b8() + 0x800, 0x800);
            func_ov115_020e4b78(0x20);
            data_ov115_020e9140.w8   = 0x7e0;
            data_ov115_020e9140.w854 = func_ov115_020e67a0(0x30, 0x10, 0xf, 0, 0, data_ov115_020e9950);
            VBlankIntrWaitInGame();
            func_ov115_020e5850();
            data_ov115_020e9140.w8      = 0x7c0;
            data_ov115_020e9140.w854    = func_ov115_020e67a0(0x30, 0x10, 0xf, 0, 0, data_ov115_020e9950);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e9140.w860, func_0200a80c(), 0x800);
            r4 = (s32) func_0200a7b8();
            MIi_CpuCopy32((u8 *) func_0200a7b8() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 0x1fd0002;
            break;
        case 0x40:
            MIi_CpuClear32(0, (u8 *) func_0200a7b8() + 0x800, 0x800);
            func_ov115_020e2194(r4);
            func_ov115_020e3d90(0, 0, 0);
            func_ov115_020e4d34(0x20);
            data_ov115_020e9140.w8   = 0x7e0;
            data_ov115_020e9140.w854 = func_ov115_020e67a0(0x30, 0x10, 0x27, 0, 0, data_ov115_020e9950);
            VBlankIntrWaitInGame();
            func_ov115_020e5850();
            data_ov115_020e9140.w8      = 0x7c0;
            data_ov115_020e9140.w854    = func_ov115_020e67a0(0x30, 0x10, 0x27, 0, 0, data_ov115_020e9950);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e9140.w870, func_0200a80c(), 0x800);
            r4 = (s32) func_0200a7b8();
            MIi_CpuCopy32((u8 *) func_0200a7b8() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010  = 2;
            data_ov115_020e9140.w85c.b17 = 1;
            data_ov115_020e911c.h22 |= 2;
            break;
        default:
            break;
    }
    func_ov115_020e5850();
    func_ov115_020e57c4();
}
