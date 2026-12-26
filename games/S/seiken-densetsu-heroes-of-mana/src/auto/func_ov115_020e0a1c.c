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

extern G data_ov115_020e4220;
extern u8 data_ov115_020e4a30[];
extern u8 data_ov115_020e46b0[];
extern s32 data_ov115_020e4aa4[];
extern D8 data_ov115_020e3de4;
extern u8 data_ov115_020e3de8[];
extern E16 data_ov115_020e4ac4[];
typedef struct {
    u8 pad[0x22];
    u16 h22;
} H913;
extern H913 data_ov115_020e41fc;

extern void MIi_CpuClear32(s32, void *, s32);
extern void MIi_CpuCopy32(void *, void *, s32);
extern void *func_0200ae00(void);
extern void *func_0200ae20(void);
extern void *func_0200adcc(void);
extern void *func_0200ab40(void);
extern void VBlankIntrWaitInGame(void);
extern void func_ov115_020e04f0(s32);
extern void func_ov115_020e0224(s32);
extern void func_ov115_020dfc98(s32);
extern void func_ov115_020dfe54(s32);
extern void func_ov115_020dd2b4(s32);
extern void func_ov115_020deeb0(s32, s32, s32);
extern s32 func_ov115_020e188c(s32, s32, s32, s32, s32, void *);
extern void func_ov115_020e0970(void);
extern void func_ov115_020e08e4(void);
extern void func_ov115_020dd26c(void *);
extern s32 func_ov115_020e195c(s32, s32, s32, s32, s32, s32);
extern void func_ov115_020dd06c(s32);
extern void func_ov115_020e19c8(s32, s32, s32, s32, s32);
extern void func_ov115_020df85c(void);

void func_ov115_020e0a1c(s32 arg0) {
    s32 r4 = arg0;

    data_ov115_020e4220.w85c.b19 = 0;
    data_ov115_020e4220.w858.top = 0x34;
    data_ov115_020e4220.w85c.f0  = 0x34;
    data_ov115_020e4220.w85c.f8  = 0x34;
    data_ov115_020e4220.w85c.b18 = 1;
    switch (data_ov115_020e4220.w858.mode) {
        case 1:
            data_ov115_020e4220.w858.idx = 0x34;
            MIi_CpuClear32(0, func_0200ae00(), 0x1000);
            MIi_CpuClear32(0, (u8 *) func_0200ae20() + 0x800, 0x800);
            func_ov115_020e04f0(0x20);
            data_ov115_020e4220.w8   = 0x7e0;
            data_ov115_020e4220.w854 = func_ov115_020e188c(0x30, 0x10, 3, 0, 0, data_ov115_020e4a30);
            data_ov115_020e4220.w850 = func_ov115_020e188c(0x64, 0, 7, 0, 0, data_ov115_020e46b0);
            VBlankIntrWaitInGame();
            func_ov115_020e0970();
            data_ov115_020e4220.w8   = 0x7c0;
            data_ov115_020e4220.w854 = func_ov115_020e188c(0x30, 0x10, 3, 0, 0, data_ov115_020e4a30);
            data_ov115_020e4220.w850 = func_ov115_020e188c(0x64, 0, 7, 0, 0, data_ov115_020e46b0);
            MIi_CpuCopy32((void *) data_ov115_020e4220.w86c, func_0200adcc(), 0x800);
            r4 = (s32) func_0200ae20();
            MIi_CpuCopy32((u8 *) func_0200ae20() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 2;
            break;
        case 2: {
            s32 idx;
            s32 r5;
            MIi_CpuClear32(0, (void *) 0x6810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x6808000, 0x20);
            r4  = 0;
            idx = data_ov115_020e4220.w858.idx;
            if (idx == 0x34 || data_ov115_020e4aa4[idx] == r4 - 1) {
                data_ov115_020e3de4.b4 = 0;
            } else {
                func_ov115_020dd26c(data_ov115_020e3de8);
                data_ov115_020e3de4.h14 = 0x38;
                data_ov115_020e3de4.ha  = 0x58;
                data_ov115_020e3de4.h16 = 8;
                data_ov115_020e3de4.h10 = 1;
                data_ov115_020e3de4.h12 = 0x10;
                data_ov115_020e3de4.f10 = 1;
                data_ov115_020e3de4.b4  = func_ov115_020e195c(
                    2, 5, *((u32 *) ((u8 *) data_ov115_020e4ac4 + data_ov115_020e4220.w858.idx * 16 + 4)) >> 24, 2, 9, 0);
                func_ov115_020dd06c(*((u32 *) ((u8 *) data_ov115_020e4ac4 + data_ov115_020e4220.w858.idx * 16 + 4)) >> 24);
                data_ov115_020e4220.wc = 0x240;
                r4                     = *((u32 *) ((u8 *) data_ov115_020e4ac4 + data_ov115_020e4220.w858.idx * 16 + 4)) >> 24;
                if ((r4 & 1) == 0) {
                    if (r4 != 0) {
                        r4 = r4 - 1;
                    }
                }
                func_ov115_020e19c8(0x10, 0x10, r4, 0, 1);
            }
            VBlankIntrWaitInGame();
            MIi_CpuCopy32((void *) 0x6810000, func_0200ae00(), 0x1000);
            r5 = data_ov115_020e4220.w4 << 5;
            {
                void *d = func_0200ab40();
                MIi_CpuCopy32((void *) 0x6808000, d, r5);
            }
            func_ov115_020df85c();
            idx = data_ov115_020e4220.w858.idx;
            if (idx != 0x34 && data_ov115_020e4aa4[idx] != -1) {
                data_ov115_020e4220.wc = 0x200;
                func_ov115_020e19c8(0x10, 0x10, r4, 0, 1);
            }
            break;
        }
        case 4:
            MIi_CpuClear32(0, (u8 *) func_0200ae20() + 0x800, 0x800);
            func_ov115_020e0224(0x20);
            data_ov115_020e4220.w8   = 0x7e0;
            data_ov115_020e4220.w854 = func_ov115_020e188c(0x30, 0x10, 0xe, 0, 0, data_ov115_020e4a30);
            VBlankIntrWaitInGame();
            func_ov115_020e0970();
            data_ov115_020e4220.w8      = 0x7c0;
            data_ov115_020e4220.w854    = func_ov115_020e188c(0x30, 0x10, 0xe, 0, 0, data_ov115_020e4a30);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e4220.w864, func_0200adcc(), 0x800);
            r4 = (s32) func_0200ae20();
            MIi_CpuCopy32((u8 *) func_0200ae20() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 0x1ff;
            break;
        case 0x18:
            MIi_CpuClear32(0, (u8 *) func_0200ae20() + 0x800, 0x800);
            func_ov115_020dfc98(0x20);
            data_ov115_020e4220.w8   = 0x7e0;
            data_ov115_020e4220.w854 = func_ov115_020e188c(0x30, 0x10, 0xf, 0, 0, data_ov115_020e4a30);
            VBlankIntrWaitInGame();
            func_ov115_020e0970();
            data_ov115_020e4220.w8      = 0x7c0;
            data_ov115_020e4220.w854    = func_ov115_020e188c(0x30, 0x10, 0xf, 0, 0, data_ov115_020e4a30);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e4220.w860, func_0200adcc(), 0x800);
            r4 = (s32) func_0200ae20();
            MIi_CpuCopy32((u8 *) func_0200ae20() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010 = 0x1fd0002;
            break;
        case 0x40:
            MIi_CpuClear32(0, (u8 *) func_0200ae20() + 0x800, 0x800);
            func_ov115_020dd2b4(r4);
            func_ov115_020deeb0(0, 0, 0);
            func_ov115_020dfe54(0x20);
            data_ov115_020e4220.w8   = 0x7e0;
            data_ov115_020e4220.w854 = func_ov115_020e188c(0x30, 0x10, 0x27, 0, 0, data_ov115_020e4a30);
            VBlankIntrWaitInGame();
            func_ov115_020e0970();
            data_ov115_020e4220.w8      = 0x7c0;
            data_ov115_020e4220.w854    = func_ov115_020e188c(0x30, 0x10, 0x27, 0, 0, data_ov115_020e4a30);
            *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy32((void *) data_ov115_020e4220.w870, func_0200adcc(), 0x800);
            r4 = (s32) func_0200ae20();
            MIi_CpuCopy32((u8 *) func_0200ae20() + 0x800, (void *) r4, 0x800);
            *(volatile u32 *) 0x4000010  = 2;
            data_ov115_020e4220.w85c.b17 = 1;
            data_ov115_020e41fc.h22 |= 2;
            break;
        default:
            break;
    }
    func_ov115_020e0970();
    func_ov115_020e08e4();
}
