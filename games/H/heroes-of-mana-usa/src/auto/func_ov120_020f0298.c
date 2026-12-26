/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u32 p0 : 22;
    u32 k : 8;
    u32 p30 : 2;
} Ent;

typedef struct {
    u32 lo : 8;
    u32 mid : 8;
    u32 p16 : 4;
    u32 hi : 8;
    u32 p28 : 4;
    u32 w1;
} Tbl;

typedef struct {
    u8 pad0[4];
    s32 f4;
    s32 f8;
    s32 fc;
    u8 pad10[0xa10 - 0x10];
    u32 mode : 16;
    u32 next : 16;
    u32 p0 : 18;
    u32 b18 : 1;
    u32 p19 : 3;
    u32 b22 : 1;
    u32 p23 : 9;
    void *a18;
    void *a1c;
    void *a20;
    void *a24;
    void *a28;
    void *a2c;
    void *a30;
    void *a34;
    void *a38;
    void *a3c;
} Work;

typedef struct {
    s16 f0;
    u16 pad2;
    u32 p0 : 25;
    u32 b25 : 1;
    u32 p26 : 6;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    u8 pad18[0x40 - 0x18];
} CursorA;

typedef struct {
    u8 f0;
    u8 f1;
    u8 pad2[4];
    s16 f6;
    u32 p0 : 10;
    u32 b10 : 8;
    u32 p18 : 14;
    s16 fc;
    s16 fe;
    s16 f10;
    s16 f12;
    u16 b0 : 1;
    u16 rest : 15;
    s16 f16;
} Menu;

typedef struct {
    s16 f0;
    u16 b0 : 1;
    u16 rest : 15;
    u8 pad4[0x406 - 4];
    s8 b406;
    s8 b407;
} MenuD;

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
} Small;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flag;

extern Work data_ov120_020f46bc;
extern Menu data_ov120_020f41f0;
extern Menu data_ov120_020f5108;
extern MenuD data_ov120_020f42b4;
extern CursorA data_ov120_020f4208;
extern Ent *data_ov120_020f41e4;
extern Tbl data_ov120_020f32e4[];
extern Small data_ov120_020f46b4;
extern s32 data_ov120_020f4acc;
extern s32 data_ov120_020f4b0c;
extern s32 data_ov120_020f4b4c;
extern s32 data_ov120_020f4ecc;
extern void *data_ov120_020f50d4[];

void MIi_CpuClear32(u32 v, void *dst, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuCopy32(const void *src, void *dst, u32 size);
void *func_0200a7ec(void);
void *func_0200a80c(void);
void *func_0200a840(void);
void *func_0200aa84(void);
void VBlankIntrWaitInGame(void);
void func_ov120_020ea188(Menu *m);
void func_ov120_020eadc8(s32 a);
void func_ov120_020ec534(s32 a, s32 b, s32 c, s32 d);
void func_ov120_020ec714(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
s32 func_ov120_020ec778(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
s32 func_ov120_020ec968(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
s32 func_ov120_020ec9cc(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
Flag *func_ov120_020ee11c(s32 a);
void func_ov120_020ee158(s32 a);
void func_ov120_020ee1f4(s32 a);
void func_ov120_020ee438(s32 a, s32 b);
void func_ov120_020ee8cc(s32 a, s32 b);
void func_ov120_020eeb84(void);
void func_ov120_020ef004(void);
void func_ov120_020f0024(void);
void func_ov120_020f00b8(void);
void func_ov120_020f01bc();
void func_ov120_020f01f8(void);
void func_ov120_020f0248(void);

static inline void LoadObjChar(u32 size) {
    void *d = func_0200aa84();
    MIi_CpuCopy32((void *) 0x06808000, d, size);
}
void func_ov120_020f0298(void) {
    Flag *p;
    s32 idx;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 m;
    s32 k;

    switch (data_ov120_020f46bc.mode) {
        case 1:
            func_ov120_020f01bc();
            func_ov120_020f0248();
            data_ov120_020f41f0.b0 = 0;
            data_ov120_020f42b4.b0 = 0;
            VBlankIntrWaitInGame();
            if (data_ov120_020f46bc.b22) {
                return;
            }
            if (!data_ov120_020f4208.b25) {
                MIi_CpuCopy16(data_ov120_020f46bc.a18, func_0200a80c(), 0x800);
                data_ov120_020f4208.b25 = 1;
            }
            idx                     = data_ov120_020f41e4[data_ov120_020f4208.f0].k - 0x32;
            data_ov120_020f46bc.f8  = 0x48C;
            data_ov120_020f4208.fc  = func_ov120_020ec778(0, 0, 0x21, 0, 0, &data_ov120_020f4acc);
            data_ov120_020f46bc.f8  = 0x4B0;
            data_ov120_020f4208.f10 = func_ov120_020ec968(0, 0, data_ov120_020f32e4[idx].lo, 0, 0, &data_ov120_020f4b0c);
            data_ov120_020f46bc.f8  = 0x4D4;
            data_ov120_020f4208.f14 = func_ov120_020ec9cc(0, 0, data_ov120_020f32e4[idx].mid, 0, 0, &data_ov120_020f4b4c);
            func_ov120_020eadc8(data_ov120_020f32e4[idx].hi);
            func_ov120_020ec534(0x7F, 0x40, 1, 1);
            func_ov120_020eeb84();
            data_ov120_020f46bc.f8  = 0x420;
            data_ov120_020f4208.fc  = func_ov120_020ec778(0, 0, 0x21, 0, 0, &data_ov120_020f4acc);
            data_ov120_020f46bc.f8  = 0x444;
            data_ov120_020f4208.f10 = func_ov120_020ec968(0, 0, data_ov120_020f32e4[idx].lo, 0, 0, &data_ov120_020f4b0c);
            data_ov120_020f46bc.f8  = 0x468;
            data_ov120_020f4208.f14 = func_ov120_020ec9cc(0, 0, data_ov120_020f32e4[idx].mid, 0, 0, &data_ov120_020f4b4c);
            if (data_ov120_020f46bc.next == 4) {
                data_ov120_020f46bc.mode = 4;
            } else {
                data_ov120_020f46bc.mode = 2;
            }
            break;
        case 2:
        case 8:
            p = func_ov120_020ee11c(data_ov120_020f42b4.f0);
            func_ov120_020ee158(data_ov120_020f42b4.f0);
            func_ov120_020f01bc(data_ov120_020f46bc.mode);
            func_ov120_020f01f8();
            VBlankIntrWaitInGame();
            data_ov120_020f46b4.f4   = 0;
            data_ov120_020f42b4.b406 = 0;
            data_ov120_020f42b4.b407 = 0;
            if (data_ov120_020f42b4.f0 != -1 && p->b0) {
                data_ov120_020f46bc.f4 = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                func_ov120_020ec714(3, 5, 0x12, 4, 9, 0);
                func_ov120_020ec714(3, 0x15, 0x13, 4, 9, 0);
                func_ov120_020ec714(0x13, 6, 0x14, 4, 9, 0);
                func_ov120_020ec714(0x13, 0xC, 0x15, 4, 9, 0);
                func_ov120_020ee1f4(0xA0);
                (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (data_ov120_020f46bc.mode == 2) {
                    MIi_CpuCopy16(data_ov120_020f46bc.a20, func_0200a840(), 0x800);
                } else {
                    MIi_CpuCopy16(data_ov120_020f46bc.a28, func_0200a840(), 0x800);
                }
                data_ov120_020f42b4.b0       = 1;
                *(volatile u32 *) 0x04001010 = 0x01FE0000;
                MIi_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                LoadObjChar(data_ov120_020f46bc.f4 << 5);
                func_ov120_020f00b8();
                func_ov120_020ee1f4(0);
                data_ov120_020f46bc.b18 = 1;
                return;
            }
            MIi_CpuClear32(0, func_0200a7ec(), 0x800);
            MIi_CpuClear32(0, func_0200a840(), 0x800);
            func_ov120_020ef004();
            break;
        case 4:
        case 16:
            func_ov120_020f0024();
            func_ov120_020f01bc(data_ov120_020f46bc.mode);
            VBlankIntrWaitInGame();
            func_ov120_020ea188(&data_ov120_020f41f0);
            data_ov120_020f41f0.f10 = 0x38;
            data_ov120_020f41f0.f6  = 0x60;
            data_ov120_020f41f0.f12 = 6;
            data_ov120_020f41f0.fc  = 2;
            data_ov120_020f41f0.fe  = -0x18;
            data_ov120_020f41f0.b10 = 1;
            data_ov120_020f41f0.f0  = 8;
            if (data_ov120_020f41f0.f16 != -1) {
                func_ov120_020f01f8();
                data_ov120_020f46bc.f4 = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                for (i = 0, j = 6; i < 8; i++, j += 3) {
                    func_ov120_020ec714(3, j, i + 0x16, 4, 9, 0);
                }
                func_ov120_020ee8cc(0, 9);
                data_ov120_020f46bc.fc = 0x668;
                if (data_ov120_020f46bc.mode == 4) {
                    a = 0x10;
                    b = 5;
                } else {
                    a = 8;
                    b = 7;
                }
                func_ov120_020ec778(a, 0x10, 0x11, 0, 1, &data_ov120_020f4ecc);
                (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (!data_ov120_020f41f0.b0) {
                    MIi_CpuCopy16(data_ov120_020f50d4[b], func_0200a840(), 0x800);
                    data_ov120_020f41f0.b0 = 1;
                }
                MIi_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                LoadObjChar(data_ov120_020f46bc.f4 << 5);
                func_ov120_020f00b8();
                data_ov120_020f46bc.fc = 0x648;
                func_ov120_020ec778(a, 0x10, 0x11, 0, 1, &data_ov120_020f4ecc);
            }
            data_ov120_020f46bc.b18 = 1;
            break;
        case 32:
            func_ov120_020f0024();
            func_ov120_020f01bc(data_ov120_020f46bc.mode);
            VBlankIntrWaitInGame();
            func_ov120_020ea188(&data_ov120_020f5108);
            data_ov120_020f5108.f10 = 0x38;
            data_ov120_020f5108.f6  = 0x60;
            data_ov120_020f5108.f12 = 2;
            data_ov120_020f5108.fc  = 2;
            data_ov120_020f5108.fe  = -0x40;
            data_ov120_020f5108.b10 = 1;
            data_ov120_020f5108.f0  = 8;
            func_ov120_020f01f8();
            data_ov120_020f46bc.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            for (k = 0, m = 0; k < 8; k++, m += 8) {
                func_ov120_020ec714(3, m, k + 0x16, 4, 9, 0);
            }
            func_ov120_020ec714(2, 3, 0x2B, 0, 9, 0);
            func_ov120_020ec714(0x13, 3, 0x2C, 0, 9, 0);
            for (i = 1; i < 8; i++) {
                MIi_CpuCopy32((void *) 0x068100C0, (u16 *) 0x06810000 + (i * 0x100 + 0x60), 0x80);
            }
            func_ov120_020ee438(0, 9);
            data_ov120_020f46bc.fc = 0x668;
            func_ov120_020ec778(8, 0x10, 0x20, 0, 1, &data_ov120_020f4ecc);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020f46bc.a34, func_0200a840(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
            LoadObjChar(data_ov120_020f46bc.f4 << 5);
            func_ov120_020f00b8();
            data_ov120_020f46bc.fc = 0x648;
            func_ov120_020ec778(8, 0x10, 0x20, 0, 1, &data_ov120_020f4ecc);
            break;
        case 64:
            func_ov120_020f0024();
            func_ov120_020f01bc(data_ov120_020f46bc.mode);
            VBlankIntrWaitInGame();
            func_ov120_020f01f8();
            data_ov120_020f46bc.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            func_ov120_020ec714(7, 0xE, 0x1E, 0, 9, 0);
            data_ov120_020f46bc.fc = 0x668;
            func_ov120_020ec778(0x2C, 0x10, 0x1F, 0, 1, &data_ov120_020f4ecc);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020f46bc.a38, func_0200a840(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
            LoadObjChar(data_ov120_020f46bc.f4 << 5);
            func_ov120_020f00b8();
            data_ov120_020f46bc.fc = 0x648;
            func_ov120_020ec778(0x2C, 0x10, 0x1F, 0, 1, &data_ov120_020f4ecc);
            break;
        case 128:
            func_ov120_020f0024();
            func_ov120_020f01bc(data_ov120_020f46bc.mode);
            VBlankIntrWaitInGame();
            func_ov120_020f01f8();
            data_ov120_020f46bc.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            data_ov120_020f46bc.fc = 0x668;
            func_ov120_020ec778(0x16, 0x10, 0x28, 0, 1, &data_ov120_020f4ecc);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020f46bc.a3c, func_0200a840(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
            LoadObjChar(data_ov120_020f46bc.f4 << 5);
            func_ov120_020f00b8();
            data_ov120_020f46bc.fc = 0x648;
            func_ov120_020ec778(0x16, 0x10, 0x28, 0, 1, &data_ov120_020f4ecc);
            break;
    }
}
