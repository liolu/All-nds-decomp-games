/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void MIi_CpuClear32();      /* extern */
M2C_UNK MIi_CpuCopy16();           /* extern */
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}
s32 func_0200a7b8();                                /* extern */
s32 func_0200a7ec();                                /* extern */
s32 func_0200a840();                                /* extern */
s32 func_0200aa84();                                /* extern */
M2C_UNK VBlankIntrWaitInGame();             /* extern */
M2C_UNK func_ov117_020e15e0(); /* extern */
M2C_UNK func_ov117_020e1e54();              /* extern */
M2C_UNK func_ov117_020e2050();                   /* extern */
M2C_UNK func_ov117_020e225c();                   /* extern */
M2C_UNK func_ov117_020e2460();             /* extern */
M2C_UNK func_ov117_020e2560();                      /* extern */
M2C_UNK func_ov117_020e2784();                      /* extern */
M2C_UNK func_ov117_020e2970();                      /* extern */
M2C_UNK func_ov117_020e30d8();                      /* extern */
M2C_UNK func_ov117_020e3628();                      /* extern */
M2C_UNK func_ov117_020e36a4();                      /* extern */
M2C_UNK func_ov117_020e5228(); /* extern */
M2C_UNK func_ov117_020e573c();                      /* extern */
M2C_UNK func_ov117_020e5770();               /* extern */
M2C_UNK func_ov117_020e6554(); /* extern */
M2C_UNK func_ov117_020e66bc(); /* extern */
M2C_UNK func_ov117_020e6820(); /* extern */
M2C_UNK func_ov117_020e698c(); /* extern */
M2C_UNK func_ov117_020e754c();      /* extern */
M2C_UNK func_ov117_020e7948();               /* extern */
M2C_UNK func_ov117_020e7a60();               /* extern */
M2C_UNK func_ov117_020e7aa8();               /* extern */
M2C_UNK func_ov117_020e7af0();               /* extern */
M2C_UNK func_ov117_020e7b38();               /* extern */
M2C_UNK func_ov117_020e7e78();                      /* extern */
M2C_UNK func_ov117_020e8758();                      /* extern */
M2C_UNK func_ov117_020e8828();                      /* extern */
M2C_UNK func_ov117_020e8cd4();                      /* extern */
M2C_UNK func_ov117_020e92e4();                      /* extern */
M2C_UNK func_ov117_020e9468();                      /* extern */
M2C_UNK func_ov117_020e958c();                      /* extern */
M2C_UNK func_ov117_020e9bac();                      /* extern */
M2C_UNK func_ov117_020e9cd0();                      /* extern */
M2C_UNK func_ov117_020e9d74();                      /* extern */
M2C_UNK func_ov117_020e9e90();                      /* extern */
M2C_UNK func_ov117_020e9ee0();                   /* extern */
M2C_UNK func_ov117_020e9f30();                   /* extern */
M2C_UNK func_ov117_020ea04c();                      /* extern */
M2C_UNK func_ov117_020eb470();                    /* extern */
M2C_UNK func_ov117_020ebe10(); /* extern */
M2C_UNK func_ov117_020ebe74(); /* extern */
M2C_UNK func_ov117_020ec05c(); /* extern */
M2C_UNK func_ov117_020ec0c0(); /* extern */
M2C_UNK func_ov117_020ec124(); /* extern */
M2C_UNK func_ov117_020ec188(); /* extern */
s8 func_ov117_020ec1ec(); /* extern */
M2C_UNK func_ov117_020ec250(); /* extern */
s8 func_ov117_020ec2bc(); /* extern */
s8 func_ov117_020ec328(); /* extern */
M2C_UNK func_ov117_020ec38c(); /* extern */
typedef struct {
    u32 w0;
    u32 w1;
} P8;
typedef struct {
    u8 unk_0[0x4];
    s32 unk_4;
    u8 unk_8[0x4];
    s32 unk_C;
    s32 unk_10;
    u8 unk_14[0xA84];
    s32 unk_A98;
    s32 unk_A9C;
    s32 unk_AA0;
    s32 unk_AA4;
    s32 unk_AA8;
    u8 unk_AAC[0x4];
    s32 unk_AB0;
} T_data_ov117_020f23e0;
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
} T_data_ov117_020f0f00;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    u8 unk_4[0x402];
    s8 unk_406;
    s8 unk_407;
} T_data_ov117_020f1310;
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
} T_data_ov117_020f0ee8;
typedef struct {
    u8 unk_0[0x120];
    s32 unk_120;
} T_data_ov117_020f0fc4;
typedef struct {
    u8 unk_0[0x4];
    s16 unk_4;
} T_data_ov117_020f1710;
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
} T_data_ov117_020f10e8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f237c;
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
} T_data_ov117_020f0f18;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f1d18;
typedef struct {
    u8 unk_0[0x90];
    s32 unk_90;
} T_data_ov117_020f0f30;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 unk_22;
} T_data_ov117_020f3d94;
extern void *data_0203673c;
extern T_data_ov117_020f0ee8 data_ov117_020f0ee8;
extern M2C_UNK data_ov117_020f0eec;
extern T_data_ov117_020f0f00 data_ov117_020f0f00;
extern T_data_ov117_020f0f18 data_ov117_020f0f18;
extern T_data_ov117_020f0f30 data_ov117_020f0f30;
extern M2C_UNK data_ov117_020f0f70;
extern T_data_ov117_020f0fc4 data_ov117_020f0fc4;
extern T_data_ov117_020f10e8 data_ov117_020f10e8;
extern T_data_ov117_020f1310 data_ov117_020f1310;
extern T_data_ov117_020f1710 data_ov117_020f1710;
extern P8 data_ov117_020f1718[];
extern T_data_ov117_020f1d18 data_ov117_020f1d18;
extern P8 data_ov117_020f1d7c[];
extern T_data_ov117_020f237c data_ov117_020f237c;
extern T_data_ov117_020f23e0 data_ov117_020f23e0;
extern M2C_UNK data_ov117_020f27f4;
extern M2C_UNK data_ov117_020f2c74;
extern P8 data_ov117_020f2e94[];
extern T_data_ov117_020f3d94 data_ov117_020f3d94;

void func_ov117_020ea064(void) {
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

    func_ov117_020e15e0(1, 0, 1, 2, 3);
    temp_r0 = (u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            func_ov117_020e9f30();
            data_ov117_020f0f00.unk_16_b0 = 0;
            data_ov117_020f1310.unk_2_b0  = 0;
            data_ov117_020f0ee8.unk_2_b0  = 0;
            func_ov117_020ea04c();
            VBlankIntrWaitInGame();
            temp_r0_2 = (u32) (data_ov117_020f0fc4.unk_120 << 0x1F) >> 0x1F;
            if (temp_r0_2 == 0) {
                func_ov117_020e9ee0(temp_r0_2);
                func_ov117_020e9e90();
                func_ov117_020e30d8();
                func_ov117_020e6554(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7a60(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0x1F4;
                func_ov117_020e8758();
                func_ov117_020e7e78();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f0fc4.unk_120 = (s32) ((data_ov117_020f0fc4.unk_120 & ~1) | 1);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x06000000);
            return;
        case 0x1:
            func_ov117_020e9cd0();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            func_ov117_020e9e90();
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            func_ov117_020e2460(&data_ov117_020f0eec);
            data_ov117_020f0ee8.unk_14 = 0x38;
            data_ov117_020f0ee8.unk_A  = 0x60;
            data_ov117_020f0ee8.unk_16 = 8;
            data_ov117_020f0ee8.unk_10 = 1;
            data_ov117_020f0ee8.unk_12 = 0x10;
            data_ov117_020f0ee8.unk_C  = (s32) ((data_ov117_020f0ee8.unk_C & ~0x3FC00) | 0x400);
            if (data_ov117_020f0ee8.unk_0 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                data_ov117_020f0ee8.unk_4 = func_ov117_020ec2bc(2, 5, data_ov117_020f0ee8.unk_0 * 2, 2, 9, 0);
                data_ov117_020f23e0.unk_C = 0x700;
                func_ov117_020ec250(0x10, 0x10, (data_ov117_020f0ee8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27f4);
                if (data_ov117_020f0ee8.unk_2_b0 == 0) {
                    data_ov117_020f0ee8.unk_2_b0  = 1;
                    data_ov117_020f1310.unk_2_b0  = 0;
                    data_ov117_020f0f00.unk_16_b0 = 0;
                }
                func_ov117_020e1e54(data_ov117_020f0ee8.unk_0);
                temp_r4_2 = data_ov117_020f23e0.unk_4;
                func_ov117_020e9d74();
                VBlankIntrWaitInGame();
                *(s32 *) 0x04001010       = 0;
                data_ov117_020f23e0.unk_4 = temp_r4_2;
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_3 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_3);
            }
            data_ov117_020f23e0.unk_C = 0x6C0;
            func_ov117_020ec250(0x10, 0x10, (data_ov117_020f0ee8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27f4);
            return;
        case 0x2:
            func_ov117_020e9cd0();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            func_ov117_020e9e90();
            VBlankIntrWaitInGame();
            data_ov117_020f1710.unk_4   = 0;
            data_ov117_020f1310.unk_406 = 0;
            data_ov117_020f1310.unk_407 = 0;
            if (data_ov117_020f1310.unk_0 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020ebe10(3, 5, 0x12, 4, 9, 0);
                func_ov117_020ebe10(3, 0x15, 0x13, 4, 9, 0);
                func_ov117_020ebe10(0x13, 6, 0x14, 4, 9, 0);
                func_ov117_020ebe10(0x13, 0xC, 0x15, 4, 9, 0);
                func_ov117_020e7948(0xA0);
                *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(data_ov117_020f23e0.unk_A98, func_0200a840(), 0x800);
                data_ov117_020f1310.unk_2_b0 = 1;
                *(s32 *) 0x04001010          = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_4 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_4);
                func_ov117_020e9d74();
                func_ov117_020e7948(0);
            }
            data_ov117_020f0ee8.unk_2_b0  = 0;
            data_ov117_020f0f00.unk_16_b0 = 0;
            data_ov117_020f23e0.unk_AB0   = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x4:
            func_ov117_020e9cd0();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            VBlankIntrWaitInGame();
            func_ov117_020e2460(&data_ov117_020f0f00);
            data_ov117_020f0f00.unk_10 = 0x38;
            data_ov117_020f0f00.unk_6  = 0x60;
            data_ov117_020f0f00.unk_12 = 6;
            data_ov117_020f0f00.unk_C  = 2;
            data_ov117_020f0f00.unk_E  = -0x18;
            data_ov117_020f0f00.unk_8  = (s32) (data_ov117_020f0f00.unk_8 & ~0x3FC00);
            data_ov117_020f0f00.unk_0  = 8;
            if (data_ov117_020f0f00.unk_14 != -1) {
                func_ov117_020e9e90();
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                var_r9 = 0;
                var_r8 = 6;
                do {
                    func_ov117_020ebe10(3, var_r8, var_r9 + 0x16, 4, 9, 0);
                    var_r9 += 1;
                    var_r8 += 3;
                } while (var_r9 < 8);
                func_ov117_020e754c(0, 9);
                data_ov117_020f23e0.unk_C = 0x760;
                func_ov117_020ebe74(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c74);
                *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (data_ov117_020f0f00.unk_16_b0 == 0) {
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_A9C, func_0200a840(), 0x800);
                    data_ov117_020f0f00.unk_16_b0 = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_5 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_5);
                MIi_CpuCopy16(data_ov117_020f23e0.unk_10, func_0200aa84() + 0x7000, 0x800);
                func_ov117_020e15e0(1, 0, 2, 2, 3);
                func_ov117_020e9d74();
                data_ov117_020f23e0.unk_C = 0x740;
                func_ov117_020ebe74(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c74);
            }
            data_ov117_020f0ee8.unk_2_b0 = 0;
            data_ov117_020f1310.unk_2_b0 = 0;
            data_ov117_020f23e0.unk_AB0  = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x8:
            func_ov117_020e9f30();
            func_ov117_020ea04c();
            VBlankIntrWaitInGame();
            data_ov117_020f10e8.unk_224 = (s32) (data_ov117_020f10e8.unk_224 & ~0x20000);
            if (((u32) (data_ov117_020f237c.unk_62 << 0x17) >> 0x1F) == 0) {
                func_ov117_020e9ee0();
                func_ov117_020e9e90();
                func_ov117_020e2970();
                func_ov117_020eb470(((u32) (data_ov117_020f237c.unk_62 << 0x18) >> 0x18));
                func_ov117_020e66bc(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7aa8(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_6 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_6, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0;
                func_ov117_020e8cd4();
                func_ov117_020e8828();
                data_ov117_020f237c.unk_62 = (u16) (data_ov117_020f237c.unk_62 | 0x100);
            }
            func_ov117_020e36a4();
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x10:
            func_ov117_020e9cd0();
            VBlankIntrWaitInGame();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e90();
            if (data_ov117_020f237c.unk_60 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e2460(&data_ov117_020f10e8);
                data_ov117_020f10e8.unk_10 = 0x38;
                data_ov117_020f10e8.unk_6  = 0x60;
                data_ov117_020f10e8.unk_12 = 9;
                data_ov117_020f10e8.unk_C  = 1;
                data_ov117_020f10e8.unk_E  = 0x10;
                data_ov117_020f10e8.unk_8  = (s32) ((data_ov117_020f10e8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f10e8.unk_0  = func_ov117_020ec328(
                    0xD, 6, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23e0.unk_C = 0x550;
                func_ov117_020ec0c0(0x10, 0x10, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
                if (((u32) (data_ov117_020f10e8.unk_224 << 0xE) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA0, func_0200a840(), 0x800);
                    data_ov117_020f10e8.unk_224 = (s32) (data_ov117_020f10e8.unk_224 | 0x20000);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_7 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_7);
                data_ov117_020f23e0.unk_C = 0x530;
                func_ov117_020ec0c0(0x10, 0x10, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
                func_ov117_020e8828();
                VBlankIntrWaitInGame();
                func_ov117_020e2050((u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17);
                func_ov117_020e5228(0x30, 0x58, 1, 1);
                func_ov117_020e8828();
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x20:
            func_ov117_020e9f30();
            func_ov117_020ea04c();
            VBlankIntrWaitInGame();
            data_ov117_020f0f18.unk_14 = (s32) (data_ov117_020f0f18.unk_14 & ~1);
            temp_r0_3                  = (u32) (data_ov117_020f1d18.unk_62 << 0x17) >> 0x1F;
            if (temp_r0_3 == 0) {
                func_ov117_020e9ee0(temp_r0_3);
                func_ov117_020e9e90();
                func_ov117_020e2784();
                func_ov117_020eb470(((u32) (data_ov117_020f1d18.unk_62 << 0x18) >> 0x18));
                func_ov117_020e698c(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7af0(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_8 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_8, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F8;
                func_ov117_020e9468();
                func_ov117_020e92e4();
                data_ov117_020f1d18.unk_62 = (u16) (data_ov117_020f1d18.unk_62 | 0x100);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x40:
            func_ov117_020e9cd0();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e90();
            if (data_ov117_020f1d18.unk_60 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e2460(&data_ov117_020f0f18);
                data_ov117_020f0f18.unk_10 = 0x38;
                data_ov117_020f0f18.unk_6  = 0x60;
                data_ov117_020f0f18.unk_12 = 9;
                data_ov117_020f0f18.unk_C  = 1;
                data_ov117_020f0f18.unk_E  = 0x10;
                data_ov117_020f0f18.unk_8  = (s32) ((data_ov117_020f0f18.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f0f18.unk_0  = func_ov117_020ec1ec(
                    1, 6, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23e0.unk_C = 0x570;
                func_ov117_020ec188(0x10, 0x10, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
                if (((u32) (data_ov117_020f0f18.unk_14 << 0x1F) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA4, func_0200a840(), 0x800);
                    data_ov117_020f0f18.unk_14 = (s32) ((data_ov117_020f0f18.unk_14 & ~1) | 1);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_9 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_9);
                func_ov117_020e92e4();
                data_ov117_020f23e0.unk_C = 0x530;
                func_ov117_020ec188(0x10, 0x10, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x80:
            func_ov117_020e9f30();
            func_ov117_020ea04c();
            VBlankIntrWaitInGame();
            data_ov117_020f0f30.unk_90 = (s32) (data_ov117_020f0f30.unk_90 & ~1);
            temp_r0_4                  = (u32) (data_ov117_020f3d94.unk_22 << 0x17) >> 0x1F;
            if (temp_r0_4 == 0) {
                func_ov117_020e9ee0(temp_r0_4);
                func_ov117_020e9e90();
                func_ov117_020e2560();
                func_ov117_020eb470(((u32) (data_ov117_020f3d94.unk_22 << 0x18) >> 0x18));
                func_ov117_020e6820(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7b38(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_10 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_10, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F0;
                func_ov117_020e9bac();
                func_ov117_020e958c();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f3d94.unk_22 = (u16) (data_ov117_020f3d94.unk_22 | 0x100);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x100:
            func_ov117_020e9cd0();
            func_ov117_020e9f30((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e90();
            if (data_ov117_020f3d94.unk_20 != -1) {
                func_ov117_020e573c();
                func_ov117_020e5770(0);
                func_ov117_020e5770(1);
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020ec38c(0xD, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17, 0,
                                    9, 0);
                data_ov117_020f23e0.unk_C = 0x500;
                func_ov117_020ec05c(0x10, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
                temp_r4_11 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020ec124(0x70, 0x42, M2C_FIELD(temp_r4_11, u16 *, 8), 4, 1, &data_ov117_020f0f30);
                func_ov117_020ec124(0x70, 0x5A, M2C_FIELD(temp_r4_11, u16 *, 0xA), 4, 1, &data_ov117_020f0f70);
                var_r0 = (u32) (data_ov117_020f0f30.unk_90 << 0x1F) >> 0x1F;
                if (var_r0 == 0) {
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA8, func_0200a840(), 0x800);
                    var_r0 = (u32) &data_ov117_020f0f30;
                    M2C_FIELD((u32) &data_ov117_020f0f30, s32 *, 0x90) =
                        (s32) ((M2C_FIELD((u32) &data_ov117_020f0f30, s32 *, 0x90) & ~1) | 1);
                }
                VBlankIntrWaitInGame(var_r0);
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_12 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_12);
                func_ov117_020e3628();
                func_ov117_020e958c();
                func_ov117_020e225c((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17);
                data_ov117_020f23e0.unk_C = 0x480;
                func_ov117_020ec05c(0x10, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27f4);
                temp_r4_13 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020ec124(0x70, 0x42, M2C_FIELD(temp_r4_13, u16 *, 8), 4, 1, &data_ov117_020f0f30);
                func_ov117_020ec124(0x70, 0x5A, M2C_FIELD(temp_r4_13, u16 *, 0xA), 4, 1, &data_ov117_020f0f70);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
        /* fallthrough */
            return;
    }
}
