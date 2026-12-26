/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a10;
    s32 a14;
    s32 a18;
    s32 a1c;
    s32 a20;
    s32 a24;
    s32 a28;
    s32 a2c;
    s32 a30;
    s32 a34;
    s32 a38;
    s32 a3c;
} Objs;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    u8 pad10[0xa10 - 0x10];
    Objs o;
    u32 a40;
    s32 a44;
    u32 lo : 16;
    u32 m : 8;
    u32 f24 : 1;
    u32 f25 : 1;
    u32 f26 : 6;
    s32 a4c;
    void *a50;
    void *a54;
    void *a58;
    void *a5c;
    void *a60;
    void *a64;
    void *a68;
    s32 a6c;
    s32 a70;
    void *a74;
    void *a78;
} S6d60;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 31;
    s32 w4;
    s32 f8;
    u8 cnt;
    u8 pos;
    s16 scroll;
    s16 thumb;
    s16 h12;
    u32 lo : 8;
    u32 f100 : 1;
    u32 f200 : 1;
    u32 mode : 8;
    u32 hi : 14;
    s16 h18;
    s16 h1a;
    s16 h1c;
    s16 h1e;
} S6608;

typedef struct {
    u32 sel : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 rest : 13;
} Btn;

typedef struct {
    s16 v0;
    u16 pad2;
    Btn btn;
    u8 pad8[0x18];
    s32 f20;
} S5cac;

typedef struct {
    u32 r0 : 1;
    u32 b1 : 1;
    u32 r2 : 8;
    u32 n10 : 4;
    u32 n14 : 4;
    u32 n18 : 4;
    u32 r22 : 10;
} F5d60;

typedef struct {
    u32 r0 : 3;
    u32 b3 : 1;
    u32 r4 : 28;
} F2b8;

typedef struct {
    u8 pad[0x58];
    F5d60 f58;
    u8 pad2[0xb4 - 0x5c];
    F5d60 fb4;
    u8 pad3[0x2b8 - 0xb8];
    F2b8 f2b8;
    s32 f2bc;
    s32 f2c0;
    s32 f2c4;
    s32 f2c8;
    s32 f2cc;
    s32 f2d0;
    s32 f2d4;
} S5d60;

typedef struct {
    u32 r0 : 8;
    u32 b8 : 8;
    u32 r16 : 4;
    u32 b20 : 8;
    u32 b28 : 4;
    u32 n0 : 4;
    u32 n4 : 4;
    u32 n8 : 4;
    u32 n12 : 4;
    u32 r16b : 16;
} E5a14;

typedef struct {
    u32 w0;
    u8 pad[0x40];
    s32 f44;
} Pan;

extern S6d60 data_ov121_020f6d40;
extern S6608 data_ov121_020f65e8;
extern u8 data_ov121_020f65f4[];
extern S5cac data_ov121_020f5c8c;
extern S5d60 data_ov121_020f5d40;
extern E5a14 data_ov121_020f59f4[];
typedef struct {
    u8 pad0[0xA];
    u8 fa;
    u8 padb[0x2A - 0xB];
    u8 f2a;
} S532c;
extern S532c data_ov003_020b532c;
extern Pan data_ov121_020f5bb4;
extern Pan data_ov121_020f5c44;
extern Pan data_ov121_020f5b6c;
extern u8 data_ov121_020f5bb8[];
extern u8 data_ov121_020f5c48[];
extern u8 data_ov121_020f5b70[];
extern u8 data_ov121_020f5d9c[];
extern u8 data_ov121_020f7150[];
extern u8 data_ov121_020f7190[];
extern u8 data_ov121_020f71d0[];
extern u8 data_ov121_020f7210[];
extern u8 data_ov121_020f7250[];
extern u8 data_ov121_020f7290[];
extern u8 data_ov121_020f72d0[];
extern u8 data_ov121_020f7310[];
extern u8 data_ov121_020f7350[];
extern u8 data_ov121_020f7390[];
extern u8 data_ov121_020f73d0[];
extern u8 data_ov121_020f7410[];
extern u8 data_ov121_020f5df8[];
extern u8 data_ov121_020f5e38[];
extern u8 data_ov121_020f5e78[];
extern u8 data_ov121_020f5eb8[];
extern u8 data_ov121_020f5ef8[];
extern u8 data_ov121_020f5f38[];
extern u8 data_ov121_020f5f78[];
extern u8 data_ov121_020f5fb8[];

void func_ov121_020f15a4(void);
void func_ov121_020f15fc(void);
void VBlankIntrWaitInGame(void);
void func_ov121_020ea16c(void);
void func_ov121_020ea060(void *);
void *func_0200a80c(void);
void *func_0200a7ec(void);
void *func_0200a840(void);
void *func_0200a7b8(void);
s32 func_0200aa50(void);
s32 func_0200aaa4(void);
void MIi_CpuCopy16(const void *, void *, u32);
void MIi_CpuCopy32(const void *, void *, u32);
void MIi_CpuClear16(u16, void *, u32);
void MIi_CpuClear32(u32, void *, u32);
void func_ov121_020ee684(s32, s32);
s32 func_ov121_020eb5e8(s32, s32, s32, s32, s32, void *);
s32 func_ov121_020eb64c(s32, s32, s32, s32, s32, void *);
s32 func_ov121_020ec2a4(s32, s32, void *, s32, s32, void *, s32);
void func_ov121_020eb584(s32, s32, s32, s32, s32, s32);
void func_ov121_020eefec(void);
void func_ov121_020eab4c(s32);
void func_ov121_020eb3c0(s32, s32, s32, s32);
void func_ov121_020f0508(void);
void func_ov121_020f07bc(void);
void func_ov121_020f0270(void);
void func_ov121_020effd8(void);
void func_ov121_020efd40(void);
void func_ov121_020efb1c(void);
void func_ov121_020ef9bc(void);
void func_ov121_020f2acc(s32, s32, s32, s32, s32, s32, s32);

static inline void *GetVramA(void) {
    return (void *) 0x06400000;
}

static inline void *GetVramB(void) {
    return (void *) 0x06600000;
}

static inline void MI_CpuCopy16(const void *src, void *dest, u32 size) {
    MIi_CpuCopy16(src, dest, size);
}

static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MIi_CpuClear16(0, dest, size);
}

static inline void MI_CpuClear32(void *dest, u32 size) {
    MIi_CpuClear32(0, dest, size);
}

void func_ov121_020f164c(void) {
    s32 n;
    s32 sz;
    E5a14 *e;

    data_ov121_020f6d40.f0       = 0x280;
    data_ov121_020f6d40.f8       = 0x690;
    *(volatile u32 *) 0x04000010 = 0;
    switch (data_ov121_020f6d40.a40) {
        case 0x1:
            func_ov121_020f15a4();
            func_ov121_020f15fc();
            VBlankIntrWaitInGame();
            func_ov121_020ea16c();
            func_ov121_020ea060(data_ov121_020f65f4);
            data_ov121_020f65e8.h1c  = 0x38;
            data_ov121_020f65e8.h12  = 0x60;
            data_ov121_020f65e8.h1e  = 3;
            data_ov121_020f65e8.h18  = 2;
            data_ov121_020f65e8.h1a  = -0x30;
            data_ov121_020f65e8.mode = 1;
            data_ov121_020f65e8.cnt  = data_ov121_020f65e8.w4;
            if (data_ov121_020f65e8.b0 == 0) {
                MI_CpuCopy16(data_ov121_020f6d40.a68, func_0200a80c(), 0x800);
                MI_CpuClear16(func_0200a7ec(), 0x800);
                MI_CpuClear16(func_0200a840(), 0x800);
                data_ov121_020f65e8.b0 = 1;
            }
            func_ov121_020ee684(0, 0);
            data_ov121_020f6d40.f8 = 0x6B0;
            data_ov121_020f65e8.f8 = func_ov121_020eb5e8(0, 0, 0x43, 0, 0, data_ov121_020f7150);
            func_ov121_020eefec();
            data_ov121_020f6d40.f8  = 0x690;
            data_ov121_020f65e8.f8  = func_ov121_020eb5e8(0, 0, 0x43, 0, 0, data_ov121_020f7150);
            data_ov121_020f6d40.f25 = 1;
            return;
        case 0x20:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            n = data_ov121_020f5c8c.v0 - 1;
            MI_CpuClear32((void *) 0x06808000, 0x20);
            if (data_ov121_020f5c8c.btn.b18 == 0) {
                MI_CpuCopy16(data_ov121_020f6d40.a50, func_0200a80c(), 0x800);
                MI_CpuClear16(func_0200a7b8(), 0x800);
                data_ov121_020f6d40.f8    = 0x6F0;
                data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5C, 0, 8, data_ov121_020f7150);
                data_ov121_020f6d40.o.a18 = func_ov121_020eb5e8(0x23, 0x73, 0x61, 2, 8, data_ov121_020f71d0);
                data_ov121_020f6d40.o.a1c = func_ov121_020eb5e8(0x23, 0x8B, 0x62, 2, 8, data_ov121_020f7210);
                data_ov121_020f6d40.o.a20 = func_ov121_020eb5e8(0x23, 0xA3, 0x63, 2, 8, data_ov121_020f7250);
                data_ov121_020f6d40.o.a24 = func_ov121_020eb5e8(0xA4, 0x73, 0x64, 2, 8, data_ov121_020f7290);
                data_ov121_020f6d40.o.a28 = func_ov121_020eb5e8(0xA4, 0x8B, 0x65, 2, 8, data_ov121_020f72d0);
                data_ov121_020f5c8c.f20   = data_ov121_020f6d40.f8;
                MI_CpuCopy32((void *) 0x06815E00, (u8 *) GetVramA() + 0xDE00, (data_ov121_020f6d40.f8 - 0x630) << 5);
                data_ov121_020f5c8c.btn.b18 = 1;
                data_ov121_020f5d40.f2b8.b3 = 1;
            }
            data_ov121_020f6d40.f8    = data_ov121_020f5c8c.f20;
            e                         = &data_ov121_020f59f4[n];
            data_ov121_020f6d40.o.a14 = func_ov121_020eb64c(0x80, 0x5B, data_ov121_020f59f4[n].b8, 0, 8, data_ov121_020f7190);
            data_ov121_020f6d40.o.a2c =
                func_ov121_020eb5e8(0x58, 0x73, data_ov121_020f59f4[n].b28 + 0xC8, 0, 8, data_ov121_020f7310);
            data_ov121_020f6d40.o.a30 = func_ov121_020eb5e8(0x58, 0x8B, e->n4 + 0xE0, 0, 8, data_ov121_020f7350);
            data_ov121_020f6d40.o.a34 = func_ov121_020eb5e8(0x58, 0xA3, e->n12 + 0xF0, 0, 8, data_ov121_020f7390);
            data_ov121_020f6d40.o.a38 = func_ov121_020eb5e8(0xD8, 0x73, e->n0 + 0xD8, 0, 8, data_ov121_020f73d0);
            data_ov121_020f6d40.o.a3c = func_ov121_020eb5e8(0xD8, 0x8B, e->n8 + 0xE8, 0, 8, data_ov121_020f7410);
            VBlankIntrWaitInGame();
            func_ov121_020eab4c(e->b20);
            func_ov121_020eb3c0(0x7F, 0x40, 1, 1);
            MI_CpuCopy32((void *) (0x06808000 + (data_ov121_020f5c8c.f20 << 5)),
                         (void *) (0x06400000 + (data_ov121_020f5c8c.f20 << 5)),
                         (data_ov121_020f6d40.f8 - data_ov121_020f5c8c.f20) << 5);
            func_ov121_020f0508();
            return;
        case 0x400:
            func_ov121_020f15a4();
            n = data_ov121_020f5c8c.v0 - 1;
            VBlankIntrWaitInGame();
            data_ov003_020b532c.f2a    = (data_ov003_020b532c.fa + 1) & 1;
            data_ov121_020f5d40.fb4.b1 = data_ov003_020b532c.f2a;
            if (data_ov121_020f5d40.f2b8.b3) {
                data_ov121_020f6d40.fc   = 0x690;
                data_ov121_020f5d40.f2c0 = func_ov121_020ec2a4(0x3C, 0x3B, &data_ov121_020f5d40, 0, 9, data_ov121_020f5df8, 8);
                data_ov121_020f5d40.f2c4 = func_ov121_020ec2a4(0xC4, 0x3B, data_ov121_020f5d9c, 0, 9, data_ov121_020f5e38, 8);
                data_ov121_020f5d40.f2cc = func_ov121_020eb5e8(0, 0x72, 0x3E, 0, 9, data_ov121_020f5ef8);
                data_ov121_020f5d40.f2d0 = func_ov121_020eb5e8(0, 0x72, 0x3F, 0, 9, data_ov121_020f5f38);
                data_ov121_020f5d40.f2d4 = func_ov121_020eb5e8(0, 0x8A, 0x41, 0, 9, data_ov121_020f5f78);
                MI_CpuCopy16(data_ov121_020f6d40.a5c, func_0200a840(), 0x800);
                MI_CpuCopy32((void *) 0x06815200, (u8 *) GetVramB() + 0xD200, (data_ov121_020f6d40.fc - 0x690) << 5);
                data_ov121_020f6d40.f4 = 1;
                func_ov121_020eb584(3, 0xC, 0x33, 2, 1, 0);
                func_ov121_020eb584(0x14, 0xC, 0x33, 2, 1, 0);
                data_ov121_020f5d40.f2b8.b3 = 0;
            }
            data_ov121_020f6d40.fc   = 0x710;
            data_ov121_020f5d40.f2bc = func_ov121_020eb64c(0x6C, 0xB, data_ov121_020f59f4[n].b8, 0, 9, data_ov121_020f5e78);
            func_ov121_020eb5e8(0x60, 0x22, data_ov121_020f5d40.f58.n18 + 0x4D, 2, 9, data_ov121_020f5eb8);
            data_ov121_020f5d40.f2c8 =
                func_ov121_020eb5e8(0xE4, 9, data_ov121_020f5d40.f58.n10 + 0x58, 0, 9, data_ov121_020f5fb8);
            VBlankIntrWaitInGame();
            *(volatile u32 *) 0x04001010 = 0x01FE0000;
            MI_CpuCopy32((void *) 0x06816200, (u8 *) GetVramB() + 0xE200, (data_ov121_020f6d40.fc - 0x710) << 5);
            func_ov121_020f07bc();
            return;
        case 0x40:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(data_ov121_020f6d40.a50, func_0200a80c(), 0x800);
            data_ov121_020f6d40.f8    = 0x730;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5D, 0, 0, data_ov121_020f7150);
            data_ov121_020f5bb4.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.n10 + 0x58, 0, 0, data_ov121_020f5bb8);
            data_ov121_020f6d40.f0 = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            func_ov121_020eb584(3, 0xE, data_ov121_020f5d40.f58.n10 + 0x49, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, func_0200a7b8(), 0x1000);
            sz = (data_ov121_020f6d40.f0 - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (func_0200aa50() + 0x5000), sz);
            func_ov121_020f0270();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5D, 0, 0, data_ov121_020f7150);
            data_ov121_020f5bb4.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.n10 + 0x58, 0, 0, data_ov121_020f5bb8);
            return;
        case 0x80:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(data_ov121_020f6d40.a50, func_0200a80c(), 0x800);
            data_ov121_020f6d40.f8    = 0x730;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5E, 0, 0, data_ov121_020f7150);
            data_ov121_020f5c44.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.n18 + 0x4D, 0, 0, data_ov121_020f5c48);
            data_ov121_020f6d40.f0 = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            func_ov121_020eb584(3, 0xE, data_ov121_020f5d40.f58.n18 + 0x51, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, func_0200a7b8(), 0x1000);
            sz = (data_ov121_020f6d40.f0 - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (func_0200aa50() + 0x5000), sz);
            func_ov121_020effd8();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5E, 0, 0, data_ov121_020f7150);
            data_ov121_020f5c44.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.n18 + 0x4D, 0, 0, data_ov121_020f5c48);
            return;
        case 0x100:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(data_ov121_020f6d40.a50, func_0200a80c(), 0x800);
            data_ov121_020f6d40.f8    = 0x730;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5F, 0, 0, data_ov121_020f7150);
            data_ov121_020f5b6c.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.b1 + 0x3E, 0, 0, data_ov121_020f5b70);
            data_ov121_020f6d40.f0 = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            func_ov121_020eb584(3, 0xE, data_ov121_020f5d40.f58.b1 + 0x55, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, func_0200a7b8(), 0x1000);
            sz = (data_ov121_020f6d40.f0 - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (func_0200aa50() + 0x5000), sz);
            func_ov121_020efd40();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x5F, 0, 0, data_ov121_020f7150);
            data_ov121_020f5b6c.f44 =
                func_ov121_020eb5e8(0x80, 0x5B, data_ov121_020f5d40.f58.b1 + 0x3E, 0, 0, data_ov121_020f5b70);
            return;
        case 0x200:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            MI_CpuCopy16(data_ov121_020f6d40.a58, func_0200a80c(), 0x800);
            data_ov121_020f6d40.f8    = 0x730;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x60, 0, 0, data_ov121_020f7150);
            data_ov121_020f6d40.f0    = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a54, (void *) 0x06810000, 0x800);
            MI_CpuClear32((void *) 0x06808000, 0x20);
            func_ov121_020eb584(3, 0xE, 0x57, 1, 8, 0);
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, func_0200a7b8(), 0x1000);
            sz = (data_ov121_020f6d40.f0 - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (func_0200aa50() + 0x5000), sz);
            func_ov121_020efb1c();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x60, 0, 0, data_ov121_020f7150);
            return;
        case 0x800:
        case 0x1000:
        case 0x2000:
        case 0x8000:
            func_ov121_020f15a4();
            VBlankIntrWaitInGame();
            data_ov121_020f6d40.f8    = 0x730;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x2F, 0, 0, data_ov121_020f7150);
            data_ov121_020f6d40.f0    = 0x280;
            MI_CpuClear32((void *) 0x06808000, 0x20);
            MI_CpuClear16(func_0200a7b8(), 0x800);
            switch (data_ov121_020f6d40.a40) {
                case 0x800:
                    MI_CpuCopy32(data_ov121_020f6d40.a60, (void *) 0x06810000, 0x800);
                    func_ov121_020eb584(6, 0xA, 0x30, 1, 8, 0);
                    break;
                case 0x1000:
                    MI_CpuCopy32(data_ov121_020f6d40.a60, (void *) 0x06810000, 0x800);
                    func_ov121_020eb584(7, 0xA, 0x2E, 1, 8, 0);
                    break;
                case 0x2000:
                    MI_CpuCopy32(data_ov121_020f6d40.a74, (void *) 0x06810000, 0x800);
                    func_ov121_020eb584(6, 0xA, 0x66, 1, 8, 0);
                    break;
                case 0x8000:
                    MI_CpuCopy32(data_ov121_020f6d40.a74, (void *) 0x06810000, 0x800);
                    func_ov121_020eb584(6, 0xA, 0x30, 1, 8, 0);
                    break;
            }
            VBlankIntrWaitInGame();
            MI_CpuCopy32((void *) 0x06810000, func_0200a80c(), 0x1000);
            sz = (data_ov121_020f6d40.f0 - 0x280) << 5;
            MI_CpuCopy32((void *) 0x0680D000, (void *) (func_0200aaa4() + 0x5000), sz);
            func_ov121_020ef9bc();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x44, 0x10, 0x2F, 0, 0, data_ov121_020f7150);
            return;
        case 0x10000:
            VBlankIntrWaitInGame();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x48, 0x10, 0x1F, 0, 0, data_ov121_020f7150);
            data_ov121_020f6d40.f0    = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a74, func_0200a80c(), 0x800);
            func_ov121_020eb584(9, 8, 9, 1, 0, 0);
            return;
        case 0x20000:
        case 0x40000:
            MI_CpuClear16(func_0200a7b8(), 0x800);
            VBlankIntrWaitInGame();
            data_ov121_020f6d40.f8    = 0x6F0;
            data_ov121_020f6d40.o.a10 = func_ov121_020eb5e8(0x48, 0x10, 0x29, 0, 0, data_ov121_020f7150);
            data_ov121_020f6d40.f0    = 0x280;
            MI_CpuCopy32(data_ov121_020f6d40.a64, func_0200a80c(), 0x800);
            return;
        case 0x80000:
            MI_CpuClear16(func_0200a7ec(), 0x800);
            MI_CpuClear16(func_0200a840(), 0x800);
            MI_CpuClear16(func_0200a7b8(), 0x800);
            MI_CpuCopy16(data_ov121_020f6d40.a78, func_0200a80c(), 0x800);
            func_ov121_020eb584(7, 9, 0x6B, 1, 0, 0);
            func_ov121_020eb584(7, 0xB, 0x39, 1, 0, 0);
            func_ov121_020f2acc(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            return;
        case 0x100000:
            MI_CpuClear16(func_0200a7ec(), 0x800);
            MI_CpuClear16(func_0200a840(), 0x800);
            MI_CpuClear16(func_0200a7b8(), 0x800);
            MI_CpuCopy16(data_ov121_020f6d40.a78, func_0200a80c(), 0x800);
            func_ov121_020eb584(6, 9, 0x68, 1, 0, 0);
            func_ov121_020eb584(7, 0xB, 0x39, 1, 0, 0);
            func_ov121_020f2acc(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            return;
        case 0x200000:
            MI_CpuClear16(func_0200a7ec(), 0x800);
            MI_CpuClear16(func_0200a840(), 0x800);
            MI_CpuClear16(func_0200a7b8(), 0x800);
            MI_CpuCopy16(data_ov121_020f6d40.a78, func_0200a80c(), 0x800);
            func_ov121_020eb584(6, 9, 0x69, 1, 0, 0);
            func_ov121_020eb584(7, 0xB, 0x39, 1, 0, 0);
            func_ov121_020f2acc(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
            break;
    }
}
