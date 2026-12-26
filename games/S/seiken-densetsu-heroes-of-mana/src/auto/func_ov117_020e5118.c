/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void MIi_CpuClear32();      /* extern */
M2C_UNK MIi_CpuCopy16();           /* extern */
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}
s32 func_0200ae20();                                /* extern */
s32 func_0200ae00();                                /* extern */
s32 func_0200adac();                                /* extern */
s32 func_0200ab40();                                /* extern */
M2C_UNK VBlankIntrWaitInGame();             /* extern */
M2C_UNK func_ov117_020dc6e0(); /* extern */
M2C_UNK func_ov117_020dcf40();              /* extern */
M2C_UNK func_ov117_020dd13c();                   /* extern */
M2C_UNK func_ov117_020dd348();                   /* extern */
M2C_UNK func_ov117_020dd54c();             /* extern */
M2C_UNK func_ov117_020dd64c();                      /* extern */
M2C_UNK func_ov117_020dd870();                      /* extern */
M2C_UNK func_ov117_020dda5c();                      /* extern */
M2C_UNK func_ov117_020de1c4();                      /* extern */
M2C_UNK func_ov117_020de6f8();                      /* extern */
M2C_UNK func_ov117_020de774();                      /* extern */
M2C_UNK func_ov117_020e02e0(); /* extern */
M2C_UNK func_ov117_020e07f4();                      /* extern */
M2C_UNK func_ov117_020e0828();               /* extern */
M2C_UNK func_ov117_020e160c(); /* extern */
M2C_UNK func_ov117_020e1774(); /* extern */
M2C_UNK func_ov117_020e18d8(); /* extern */
M2C_UNK func_ov117_020e1a44(); /* extern */
M2C_UNK func_ov117_020e2604();      /* extern */
M2C_UNK func_ov117_020e2a00();               /* extern */
M2C_UNK func_ov117_020e2b18();               /* extern */
M2C_UNK func_ov117_020e2b60();               /* extern */
M2C_UNK func_ov117_020e2ba8();               /* extern */
M2C_UNK func_ov117_020e2bf0();               /* extern */
M2C_UNK func_ov117_020e2f30();                      /* extern */
M2C_UNK func_ov117_020e3810();                      /* extern */
M2C_UNK func_ov117_020e38e0();                      /* extern */
M2C_UNK func_ov117_020e3d88();                      /* extern */
M2C_UNK func_ov117_020e4398();                      /* extern */
M2C_UNK func_ov117_020e451c();                      /* extern */
M2C_UNK func_ov117_020e4640();                      /* extern */
M2C_UNK func_ov117_020e4c60();                      /* extern */
M2C_UNK func_ov117_020e4d84();                      /* extern */
M2C_UNK func_ov117_020e4e28();                      /* extern */
M2C_UNK func_ov117_020e4f44();                      /* extern */
M2C_UNK func_ov117_020e4f94();                   /* extern */
M2C_UNK func_ov117_020e4fe4();                   /* extern */
M2C_UNK func_ov117_020e5100();                      /* extern */
M2C_UNK func_ov117_020e64d8();                    /* extern */
M2C_UNK func_ov117_020e6f1c(); /* extern */
M2C_UNK func_ov117_020e6f80(); /* extern */
M2C_UNK func_ov117_020e7168(); /* extern */
M2C_UNK func_ov117_020e71cc(); /* extern */
M2C_UNK func_ov117_020e7230(); /* extern */
M2C_UNK func_ov117_020e7294(); /* extern */
s8 func_ov117_020e72f8(); /* extern */
M2C_UNK func_ov117_020e735c(); /* extern */
s8 func_ov117_020e73c8(); /* extern */
s8 func_ov117_020e7434(); /* extern */
M2C_UNK func_ov117_020e7498(); /* extern */
typedef struct {
    u32 w0;
    u32 w1;
} P8;
typedef struct {
    u8 unk_0[0x4];
    s32 unk_4;
    u8 unk_8[0x4];
    s32 unk_C;
    u8 unk_10[0xA84];
    s32 unk_A94;
    s32 unk_A98;
    s32 unk_A9C;
    s32 unk_AA0;
    s32 unk_AA4;
    u8 unk_AA8[0x4];
    s32 unk_AAC;
} T_data_ov117_020ed4c0;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u16 unk_16_b0 : 1;
    u16 unk_16_rest : 15;
} T_data_ov117_020ebfe0;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    u8 unk_4[0x402];
    s8 unk_406;
    s8 unk_407;
} T_data_ov117_020ec3f0;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    s8 unk_4;
    u8 unk_5[0x5];
    s16 unk_A;
    s32 unk_C;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} T_data_ov117_020ebfc8;
typedef struct {
    u8 unk_0[0x120];
    s32 unk_120;
} T_data_ov117_020ec0a4;
typedef struct {
    u8 unk_0[0x4];
    s16 unk_4;
} T_data_ov117_020ec7f0;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14[0x210];
    s32 unk_224;
} T_data_ov117_020ec1c8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020ed45c;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s32 unk_14;
} T_data_ov117_020ebff8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020ecdf8;
typedef struct {
    u8 unk_0[0x90];
    s32 unk_90;
} T_data_ov117_020ec010;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 unk_22;
} T_data_ov117_020eee70;
extern void *data_02038538;
extern T_data_ov117_020ebfc8 data_ov117_020ebfc8;
extern M2C_UNK data_ov117_020ebfcc;
extern T_data_ov117_020ebfe0 data_ov117_020ebfe0;
extern T_data_ov117_020ebff8 data_ov117_020ebff8;
extern T_data_ov117_020ec010 data_ov117_020ec010;
extern M2C_UNK data_ov117_020ec050;
extern T_data_ov117_020ec0a4 data_ov117_020ec0a4;
extern T_data_ov117_020ec1c8 data_ov117_020ec1c8;
extern T_data_ov117_020ec3f0 data_ov117_020ec3f0;
extern T_data_ov117_020ec7f0 data_ov117_020ec7f0;
extern P8 data_ov117_020ec7f8[];
extern T_data_ov117_020ecdf8 data_ov117_020ecdf8;
extern P8 data_ov117_020ece5c[];
extern T_data_ov117_020ed45c data_ov117_020ed45c;
extern T_data_ov117_020ed4c0 data_ov117_020ed4c0;
extern M2C_UNK data_ov117_020ed8d0;
extern M2C_UNK data_ov117_020edd50;
extern P8 data_ov117_020edf70[];
extern T_data_ov117_020eee70 data_ov117_020eee70;

void func_ov117_020e5118(void) {
    u8 *vram;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_12;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 var_r0;
    void *temp_r4_11;
    void *temp_r4_13;

    func_ov117_020dc6e0(1, 0, 1, 2, 3);
    temp_r0 = (u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            func_ov117_020e4fe4();
            data_ov117_020ebfe0.unk_16_b0 = 0;
            data_ov117_020ec3f0.unk_2_b0  = 0;
            data_ov117_020ebfc8.unk_2_b0  = 0;
            func_ov117_020e5100();
            VBlankIntrWaitInGame();
            temp_r0_2 = (u32) (data_ov117_020ec0a4.unk_120 << 0x1F) >> 0x1F;
            if (temp_r0_2 == 0) {
                func_ov117_020e4f94(temp_r0_2);
                func_ov117_020e4f44();
                func_ov117_020de1c4();
                func_ov117_020e160c(0, 0, 8);
                MIi_CpuClear32(0, func_0200ae20() + 0x800, 0x800);
                func_ov117_020e2b18(0x20);
                MIi_CpuClear32(0, func_0200adac(), 0x800);
                MIi_CpuClear32(0, func_0200ae00(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4 = func_0200ae20();
                MI_CpuCopy32(func_0200ae20() + 0x800, temp_r4, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                func_ov117_020e3810();
                func_ov117_020e2f30();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020ec0a4.unk_120 = (s32) ((data_ov117_020ec0a4.unk_120 & ~1) | 1);
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x06000000);
            return;
        case 0x1:
            func_ov117_020e4d84();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            data_ov117_020ec0a4.unk_120 = (s32) (data_ov117_020ec0a4.unk_120 & ~1);
            func_ov117_020e4f44();
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
            func_ov117_020dd54c(&data_ov117_020ebfcc);
            data_ov117_020ebfc8.unk_14 = 0x38;
            data_ov117_020ebfc8.unk_A  = 0x60;
            data_ov117_020ebfc8.unk_16 = 8;
            data_ov117_020ebfc8.unk_10 = 1;
            data_ov117_020ebfc8.unk_12 = 0x10;
            data_ov117_020ebfc8.unk_C  = (s32) ((data_ov117_020ebfc8.unk_C & ~0x3FC00) | 0x400);
            if (data_ov117_020ebfc8.unk_0 != -1) {
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                data_ov117_020ebfc8.unk_4 = func_ov117_020e73c8(2, 5, data_ov117_020ebfc8.unk_0 * 2, 2, 9, 0);
                data_ov117_020ed4c0.unk_C = 0x700;
                func_ov117_020e735c(0x10, 0x10, (data_ov117_020ebfc8.unk_0 * 2) - 1, 0, 1, &data_ov117_020ed8d0);
                if (data_ov117_020ebfc8.unk_2_b0 == 0) {
                    data_ov117_020ebfc8.unk_2_b0  = 1;
                    data_ov117_020ec3f0.unk_2_b0  = 0;
                    data_ov117_020ebfe0.unk_16_b0 = 0;
                }
                func_ov117_020dcf40(data_ov117_020ebfc8.unk_0);
                temp_r4_2 = data_ov117_020ed4c0.unk_4;
                func_ov117_020e4e28();
                VBlankIntrWaitInGame();
                *(s32 *) 0x04001010       = 0;
                data_ov117_020ed4c0.unk_4 = temp_r4_2;
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_3 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_3);
            }
            data_ov117_020ed4c0.unk_C = 0x6C0;
            func_ov117_020e735c(0x10, 0x10, (data_ov117_020ebfc8.unk_0 * 2) - 1, 0, 1, &data_ov117_020ed8d0);
            return;
        case 0x2:
            func_ov117_020e4d84();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            data_ov117_020ec0a4.unk_120 = (s32) (data_ov117_020ec0a4.unk_120 & ~1);
            func_ov117_020e4f44();
            VBlankIntrWaitInGame();
            data_ov117_020ec7f0.unk_4   = 0;
            data_ov117_020ec3f0.unk_406 = 0;
            data_ov117_020ec3f0.unk_407 = 0;
            if (data_ov117_020ec3f0.unk_0 != -1) {
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e6f1c(3, 5, 0x12, 4, 9, 0);
                func_ov117_020e6f1c(3, 0x15, 0x13, 4, 9, 0);
                func_ov117_020e6f1c(0x13, 6, 0x14, 4, 9, 0);
                func_ov117_020e6f1c(0x13, 0xC, 0x15, 4, 9, 0);
                func_ov117_020e2a00(0xA0);
                *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(data_ov117_020ed4c0.unk_A94, func_0200adac(), 0x800);
                data_ov117_020ec3f0.unk_2_b0 = 1;
                *(s32 *) 0x04001010          = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_4 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_4);
                func_ov117_020e4e28();
                func_ov117_020e2a00(0);
            }
            data_ov117_020ebfc8.unk_2_b0  = 0;
            data_ov117_020ebfe0.unk_16_b0 = 0;
            data_ov117_020ed4c0.unk_AAC   = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
            return;
        case 0x4:
            func_ov117_020e4d84();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            data_ov117_020ec0a4.unk_120 = (s32) (data_ov117_020ec0a4.unk_120 & ~1);
            VBlankIntrWaitInGame();
            func_ov117_020dd54c(&data_ov117_020ebfe0);
            data_ov117_020ebfe0.unk_10 = 0x38;
            data_ov117_020ebfe0.unk_6  = 0x60;
            data_ov117_020ebfe0.unk_12 = 6;
            data_ov117_020ebfe0.unk_C  = 2;
            data_ov117_020ebfe0.unk_E  = -0x18;
            data_ov117_020ebfe0.unk_8  = (s32) (data_ov117_020ebfe0.unk_8 & ~0x3FC00);
            data_ov117_020ebfe0.unk_0  = 8;
            if (data_ov117_020ebfe0.unk_14 != -1) {
                func_ov117_020e4f44();
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                var_r9 = 0;
                var_r8 = 6;
                do {
                    func_ov117_020e6f1c(3, var_r8, var_r9 + 0x16, 4, 9, 0);
                    var_r9 += 1;
                    var_r8 += 3;
                } while (var_r9 < 8);
                func_ov117_020e2604(0, 9);
                data_ov117_020ed4c0.unk_C = 0x760;
                func_ov117_020e6f80(0x10, 0x10, 0x11, 0, 1, &data_ov117_020edd50);
                *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (data_ov117_020ebfe0.unk_16_b0 == 0) {
                    MIi_CpuCopy16(data_ov117_020ed4c0.unk_A98, func_0200adac(), 0x800);
                    data_ov117_020ebfe0.unk_16_b0 = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_5 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_5);
                func_ov117_020dc6e0(1, 0, 2, 2, 3);
                func_ov117_020e4e28();
                data_ov117_020ed4c0.unk_C = 0x740;
                func_ov117_020e6f80(0x10, 0x10, 0x11, 0, 1, &data_ov117_020edd50);
            }
            data_ov117_020ebfc8.unk_2_b0 = 0;
            data_ov117_020ec3f0.unk_2_b0 = 0;
            data_ov117_020ed4c0.unk_AAC  = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
            return;
        case 0x8:
            func_ov117_020e4fe4();
            func_ov117_020e5100();
            VBlankIntrWaitInGame();
            data_ov117_020ec1c8.unk_224 = (s32) (data_ov117_020ec1c8.unk_224 & ~0x20000);
            if (((u32) (data_ov117_020ed45c.unk_62 << 0x17) >> 0x1F) == 0) {
                func_ov117_020e4f94();
                func_ov117_020e4f44();
                func_ov117_020dda5c();
                func_ov117_020e64d8(((u32) (data_ov117_020ed45c.unk_62 << 0x18) >> 0x18));
                func_ov117_020e1774(0, 0, 8);
                MIi_CpuClear32(0, func_0200ae20() + 0x800, 0x800);
                func_ov117_020e2b60(0x20);
                MIi_CpuClear32(0, func_0200adac(), 0x800);
                MIi_CpuClear32(0, func_0200ae00(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_6 = func_0200ae20();
                MI_CpuCopy32(func_0200ae20() + 0x800, temp_r4_6, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                func_ov117_020e3d88();
                func_ov117_020e38e0();
                data_ov117_020ed45c.unk_62 = (u16) (data_ov117_020ed45c.unk_62 | 0x100);
            }
            func_ov117_020de774();
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x02000000);
            return;
        case 0x10:
            func_ov117_020e4d84();
            VBlankIntrWaitInGame();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            func_ov117_020e4f44();
            if (data_ov117_020ed45c.unk_60 != -1) {
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020dd54c(&data_ov117_020ec1c8);
                data_ov117_020ec1c8.unk_10 = 0x38;
                data_ov117_020ec1c8.unk_6  = 0x60;
                data_ov117_020ec1c8.unk_12 = 9;
                data_ov117_020ec1c8.unk_C  = 1;
                data_ov117_020ec1c8.unk_E  = 0x10;
                data_ov117_020ec1c8.unk_8  = (s32) ((data_ov117_020ec1c8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020ec1c8.unk_0  = func_ov117_020e7434(
                    0xD, 6, (u32) (data_ov117_020ece5c[data_ov117_020ed45c.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020ed4c0.unk_C = 0x550;
                func_ov117_020e71cc(0x10, 0x10, (u32) (data_ov117_020ece5c[data_ov117_020ed45c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
                if (((u32) (data_ov117_020ec1c8.unk_224 << 0xE) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020ed4c0.unk_A9C, func_0200adac(), 0x800);
                    data_ov117_020ec1c8.unk_224 = (s32) (data_ov117_020ec1c8.unk_224 | 0x20000);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_7 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_7);
                data_ov117_020ed4c0.unk_C = 0x530;
                func_ov117_020e71cc(0x10, 0x10, (u32) (data_ov117_020ece5c[data_ov117_020ed45c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
                func_ov117_020e38e0();
                VBlankIntrWaitInGame();
                func_ov117_020dd13c((u32) (data_ov117_020ece5c[data_ov117_020ed45c.unk_60].w0 << 0x14) >> 0x17);
                func_ov117_020e02e0(0x30, 0x58, 1, 1);
                func_ov117_020e38e0();
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
            return;
        case 0x20:
            func_ov117_020e4fe4();
            func_ov117_020e5100();
            VBlankIntrWaitInGame();
            data_ov117_020ebff8.unk_14 = (s32) (data_ov117_020ebff8.unk_14 & ~1);
            temp_r0_3                  = (u32) (data_ov117_020ecdf8.unk_62 << 0x17) >> 0x1F;
            if (temp_r0_3 == 0) {
                func_ov117_020e4f94(temp_r0_3);
                func_ov117_020e4f44();
                func_ov117_020dd870();
                func_ov117_020e64d8(((u32) (data_ov117_020ecdf8.unk_62 << 0x18) >> 0x18));
                func_ov117_020e1a44(0, 0, 8);
                MIi_CpuClear32(0, func_0200ae20() + 0x800, 0x800);
                func_ov117_020e2ba8(0x20);
                MIi_CpuClear32(0, func_0200adac(), 0x800);
                MIi_CpuClear32(0, func_0200ae00(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_8 = func_0200ae20();
                MI_CpuCopy32(func_0200ae20() + 0x800, temp_r4_8, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                func_ov117_020e451c();
                func_ov117_020e4398();
                data_ov117_020ecdf8.unk_62 = (u16) (data_ov117_020ecdf8.unk_62 | 0x100);
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x02000000);
            return;
        case 0x40:
            func_ov117_020e4d84();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            func_ov117_020e4f44();
            if (data_ov117_020ecdf8.unk_60 != -1) {
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020dd54c(&data_ov117_020ebff8);
                data_ov117_020ebff8.unk_10 = 0x38;
                data_ov117_020ebff8.unk_6  = 0x60;
                data_ov117_020ebff8.unk_12 = 9;
                data_ov117_020ebff8.unk_C  = 1;
                data_ov117_020ebff8.unk_E  = 0x10;
                data_ov117_020ebff8.unk_8  = (s32) ((data_ov117_020ebff8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020ebff8.unk_0  = func_ov117_020e72f8(
                    1, 6, (u32) (data_ov117_020ec7f8[data_ov117_020ecdf8.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020ed4c0.unk_C = 0x570;
                func_ov117_020e7294(0x10, 0x10, (u32) (data_ov117_020ec7f8[data_ov117_020ecdf8.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
                if (((u32) (data_ov117_020ebff8.unk_14 << 0x1F) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020ed4c0.unk_AA0, func_0200adac(), 0x800);
                    data_ov117_020ebff8.unk_14 = (s32) ((data_ov117_020ebff8.unk_14 & ~1) | 1);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_9 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_9);
                func_ov117_020e4398();
                data_ov117_020ed4c0.unk_C = 0x530;
                func_ov117_020e7294(0x10, 0x10, (u32) (data_ov117_020ec7f8[data_ov117_020ecdf8.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
            return;
        case 0x80:
            func_ov117_020e4fe4();
            func_ov117_020e5100();
            VBlankIntrWaitInGame();
            data_ov117_020ec010.unk_90 = (s32) (data_ov117_020ec010.unk_90 & ~1);
            temp_r0_4                  = (u32) (data_ov117_020eee70.unk_22 << 0x17) >> 0x1F;
            if (temp_r0_4 == 0) {
                func_ov117_020e4f94(temp_r0_4);
                func_ov117_020e4f44();
                func_ov117_020dd64c();
                func_ov117_020e64d8(((u32) (data_ov117_020eee70.unk_22 << 0x18) >> 0x18));
                func_ov117_020e18d8(0, 0, 8);
                MIi_CpuClear32(0, func_0200ae20() + 0x800, 0x800);
                func_ov117_020e2bf0(0x20);
                MIi_CpuClear32(0, func_0200adac(), 0x800);
                MIi_CpuClear32(0, func_0200ae00(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_10 = func_0200ae20();
                MI_CpuCopy32(func_0200ae20() + 0x800, temp_r4_10, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                func_ov117_020e4c60();
                func_ov117_020e4640();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020eee70.unk_22 = (u16) (data_ov117_020eee70.unk_22 | 0x100);
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x02000000);
            return;
        case 0x100:
            func_ov117_020e4d84();
            func_ov117_020e4fe4((u32) (data_ov117_020ed4c0.unk_AAC << 8) >> 0x10);
            func_ov117_020e4f44();
            if (data_ov117_020eee70.unk_20 != -1) {
                func_ov117_020e07f4();
                func_ov117_020e0828(0);
                func_ov117_020e0828(1);
                data_ov117_020ed4c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e7498(0xD, 0x10, (u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17, 0,
                                    9, 0);
                data_ov117_020ed4c0.unk_C = 0x500;
                func_ov117_020e7168(0x10, 0x10, (u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
                temp_r4_11 = M2C_FIELD(data_02038538, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020e7230(0x70, 0x42, M2C_FIELD(temp_r4_11, u16 *, 8), 4, 1, &data_ov117_020ec010);
                func_ov117_020e7230(0x70, 0x5A, M2C_FIELD(temp_r4_11, u16 *, 0xA), 4, 1, &data_ov117_020ec050);
                var_r0 = (u32) (data_ov117_020ec010.unk_90 << 0x1F) >> 0x1F;
                if (var_r0 == 0) {
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020ed4c0.unk_AA4, func_0200adac(), 0x800);
                    var_r0 = (u32) &data_ov117_020ec010;
                    M2C_FIELD((u32) &data_ov117_020ec010, s32 *, 0x90) =
                        (s32) ((M2C_FIELD((u32) &data_ov117_020ec010, s32 *, 0x90) & ~1) | 1);
                }
                VBlankIntrWaitInGame(var_r0);
                MI_CpuCopy32((void *) 0x06810000, func_0200ae00(), 0x1000);
                temp_r4_12 = data_ov117_020ed4c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200ab40(), temp_r4_12);
                func_ov117_020de6f8();
                func_ov117_020e4640();
                func_ov117_020dd348((u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17);
                data_ov117_020ed4c0.unk_C = 0x480;
                func_ov117_020e7168(0x10, 0x10, (u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020ed8d0);
                temp_r4_13 = M2C_FIELD(data_02038538, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020edf70[data_ov117_020eee70.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020e7230(0x70, 0x42, M2C_FIELD(temp_r4_13, u16 *, 8), 4, 1, &data_ov117_020ec010);
                func_ov117_020e7230(0x70, 0x5A, M2C_FIELD(temp_r4_13, u16 *, 0xA), 4, 1, &data_ov117_020ec050);
            }
            data_ov117_020ed4c0.unk_AAC = (s32) (data_ov117_020ed4c0.unk_AAC | 0x04000000);
        /* fallthrough */
            return;
    }
}
