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
M2C_UNK func_ov117_020e15c0(); /* extern */
M2C_UNK func_ov117_020e1e34();              /* extern */
M2C_UNK func_ov117_020e2030();                   /* extern */
M2C_UNK func_ov117_020e223c();                   /* extern */
M2C_UNK func_ov117_020e2440();             /* extern */
M2C_UNK func_ov117_020e2540();                      /* extern */
M2C_UNK func_ov117_020e2764();                      /* extern */
M2C_UNK func_ov117_020e2950();                      /* extern */
M2C_UNK func_ov117_020e30b8();                      /* extern */
M2C_UNK func_ov117_020e3608();                      /* extern */
M2C_UNK func_ov117_020e3684();                      /* extern */
M2C_UNK func_ov117_020e5208(); /* extern */
M2C_UNK func_ov117_020e571c();                      /* extern */
M2C_UNK func_ov117_020e5750();               /* extern */
M2C_UNK func_ov117_020e6534(); /* extern */
M2C_UNK func_ov117_020e669c(); /* extern */
M2C_UNK func_ov117_020e6800(); /* extern */
M2C_UNK func_ov117_020e696c(); /* extern */
M2C_UNK func_ov117_020e752c();      /* extern */
M2C_UNK func_ov117_020e7928();               /* extern */
M2C_UNK func_ov117_020e7a40();               /* extern */
M2C_UNK func_ov117_020e7a88();               /* extern */
M2C_UNK func_ov117_020e7ad0();               /* extern */
M2C_UNK func_ov117_020e7b18();               /* extern */
M2C_UNK func_ov117_020e7e58();                      /* extern */
M2C_UNK func_ov117_020e8738();                      /* extern */
M2C_UNK func_ov117_020e8808();                      /* extern */
M2C_UNK func_ov117_020e8cb4();                      /* extern */
M2C_UNK func_ov117_020e92c4();                      /* extern */
M2C_UNK func_ov117_020e9448();                      /* extern */
M2C_UNK func_ov117_020e956c();                      /* extern */
M2C_UNK func_ov117_020e9b8c();                      /* extern */
M2C_UNK func_ov117_020e9cb0();                      /* extern */
M2C_UNK func_ov117_020e9d54();                      /* extern */
M2C_UNK func_ov117_020e9e70();                      /* extern */
M2C_UNK func_ov117_020e9ec0();                   /* extern */
M2C_UNK func_ov117_020e9f10();                   /* extern */
M2C_UNK func_ov117_020ea02c();                      /* extern */
M2C_UNK func_ov117_020eb450();                    /* extern */
M2C_UNK func_ov117_020ebdf0(); /* extern */
M2C_UNK func_ov117_020ebe54(); /* extern */
M2C_UNK func_ov117_020ec03c(); /* extern */
M2C_UNK func_ov117_020ec0a0(); /* extern */
M2C_UNK func_ov117_020ec104(); /* extern */
M2C_UNK func_ov117_020ec168(); /* extern */
s8 func_ov117_020ec1cc(); /* extern */
M2C_UNK func_ov117_020ec230(); /* extern */
s8 func_ov117_020ec29c(); /* extern */
s8 func_ov117_020ec308(); /* extern */
M2C_UNK func_ov117_020ec36c(); /* extern */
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
} T_data_ov117_020f23c0;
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
} T_data_ov117_020f0ee0;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    u8 unk_4[0x402];
    s8 unk_406;
    s8 unk_407;
} T_data_ov117_020f12f0;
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
} T_data_ov117_020f0ec8;
typedef struct {
    u8 unk_0[0x120];
    s32 unk_120;
} T_data_ov117_020f0fa4;
typedef struct {
    u8 unk_0[0x4];
    s16 unk_4;
} T_data_ov117_020f16f0;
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
} T_data_ov117_020f10c8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f235c;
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
} T_data_ov117_020f0ef8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f1cf8;
typedef struct {
    u8 unk_0[0x90];
    s32 unk_90;
} T_data_ov117_020f0f10;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 unk_22;
} T_data_ov117_020f3d74;
extern void *data_0203673c;
extern T_data_ov117_020f0ec8 data_ov117_020f0ec8;
extern M2C_UNK data_ov117_020f0ecc;
extern T_data_ov117_020f0ee0 data_ov117_020f0ee0;
extern T_data_ov117_020f0ef8 data_ov117_020f0ef8;
extern T_data_ov117_020f0f10 data_ov117_020f0f10;
extern M2C_UNK data_ov117_020f0f50;
extern T_data_ov117_020f0fa4 data_ov117_020f0fa4;
extern T_data_ov117_020f10c8 data_ov117_020f10c8;
extern T_data_ov117_020f12f0 data_ov117_020f12f0;
extern T_data_ov117_020f16f0 data_ov117_020f16f0;
extern P8 data_ov117_020f16f8[];
extern T_data_ov117_020f1cf8 data_ov117_020f1cf8;
extern P8 data_ov117_020f1d5c[];
extern T_data_ov117_020f235c data_ov117_020f235c;
extern T_data_ov117_020f23c0 data_ov117_020f23c0;
extern M2C_UNK data_ov117_020f27d4;
extern M2C_UNK data_ov117_020f2c54;
extern P8 data_ov117_020f2e74[];
extern T_data_ov117_020f3d74 data_ov117_020f3d74;

void func_ov117_020ea044(void) {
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

    func_ov117_020e15c0(1, 0, 1, 2, 3);
    temp_r0 = (u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            func_ov117_020e9f10();
            data_ov117_020f0ee0.unk_16_b0 = 0;
            data_ov117_020f12f0.unk_2_b0  = 0;
            data_ov117_020f0ec8.unk_2_b0  = 0;
            func_ov117_020ea02c();
            VBlankIntrWaitInGame();
            temp_r0_2 = (u32) (data_ov117_020f0fa4.unk_120 << 0x1F) >> 0x1F;
            if (temp_r0_2 == 0) {
                func_ov117_020e9ec0(temp_r0_2);
                func_ov117_020e9e70();
                func_ov117_020e30b8();
                func_ov117_020e6534(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7a40(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0x1F4;
                func_ov117_020e8738();
                func_ov117_020e7e58();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f0fa4.unk_120 = (s32) ((data_ov117_020f0fa4.unk_120 & ~1) | 1);
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x06000000);
            return;
        case 0x1:
            func_ov117_020e9cb0();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fa4.unk_120 = (s32) (data_ov117_020f0fa4.unk_120 & ~1);
            func_ov117_020e9e70();
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
            func_ov117_020e2440(&data_ov117_020f0ecc);
            data_ov117_020f0ec8.unk_14 = 0x38;
            data_ov117_020f0ec8.unk_A  = 0x60;
            data_ov117_020f0ec8.unk_16 = 8;
            data_ov117_020f0ec8.unk_10 = 1;
            data_ov117_020f0ec8.unk_12 = 0x10;
            data_ov117_020f0ec8.unk_C  = (s32) ((data_ov117_020f0ec8.unk_C & ~0x3FC00) | 0x400);
            if (data_ov117_020f0ec8.unk_0 != -1) {
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                data_ov117_020f0ec8.unk_4 = func_ov117_020ec29c(2, 5, data_ov117_020f0ec8.unk_0 * 2, 2, 9, 0);
                data_ov117_020f23c0.unk_C = 0x700;
                func_ov117_020ec230(0x10, 0x10, (data_ov117_020f0ec8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27d4);
                if (data_ov117_020f0ec8.unk_2_b0 == 0) {
                    data_ov117_020f0ec8.unk_2_b0  = 1;
                    data_ov117_020f12f0.unk_2_b0  = 0;
                    data_ov117_020f0ee0.unk_16_b0 = 0;
                }
                func_ov117_020e1e34(data_ov117_020f0ec8.unk_0);
                temp_r4_2 = data_ov117_020f23c0.unk_4;
                func_ov117_020e9d54();
                VBlankIntrWaitInGame();
                *(s32 *) 0x04001010       = 0;
                data_ov117_020f23c0.unk_4 = temp_r4_2;
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_3 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_3);
            }
            data_ov117_020f23c0.unk_C = 0x6C0;
            func_ov117_020ec230(0x10, 0x10, (data_ov117_020f0ec8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27d4);
            return;
        case 0x2:
            func_ov117_020e9cb0();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fa4.unk_120 = (s32) (data_ov117_020f0fa4.unk_120 & ~1);
            func_ov117_020e9e70();
            VBlankIntrWaitInGame();
            data_ov117_020f16f0.unk_4   = 0;
            data_ov117_020f12f0.unk_406 = 0;
            data_ov117_020f12f0.unk_407 = 0;
            if (data_ov117_020f12f0.unk_0 != -1) {
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020ebdf0(3, 5, 0x12, 4, 9, 0);
                func_ov117_020ebdf0(3, 0x15, 0x13, 4, 9, 0);
                func_ov117_020ebdf0(0x13, 6, 0x14, 4, 9, 0);
                func_ov117_020ebdf0(0x13, 0xC, 0x15, 4, 9, 0);
                func_ov117_020e7928(0xA0);
                *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(data_ov117_020f23c0.unk_A98, func_0200a840(), 0x800);
                data_ov117_020f12f0.unk_2_b0 = 1;
                *(s32 *) 0x04001010          = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_4 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_4);
                func_ov117_020e9d54();
                func_ov117_020e7928(0);
            }
            data_ov117_020f0ec8.unk_2_b0  = 0;
            data_ov117_020f0ee0.unk_16_b0 = 0;
            data_ov117_020f23c0.unk_AB0   = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
            return;
        case 0x4:
            func_ov117_020e9cb0();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fa4.unk_120 = (s32) (data_ov117_020f0fa4.unk_120 & ~1);
            VBlankIntrWaitInGame();
            func_ov117_020e2440(&data_ov117_020f0ee0);
            data_ov117_020f0ee0.unk_10 = 0x38;
            data_ov117_020f0ee0.unk_6  = 0x60;
            data_ov117_020f0ee0.unk_12 = 6;
            data_ov117_020f0ee0.unk_C  = 2;
            data_ov117_020f0ee0.unk_E  = -0x18;
            data_ov117_020f0ee0.unk_8  = (s32) (data_ov117_020f0ee0.unk_8 & ~0x3FC00);
            data_ov117_020f0ee0.unk_0  = 8;
            if (data_ov117_020f0ee0.unk_14 != -1) {
                func_ov117_020e9e70();
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                var_r9 = 0;
                var_r8 = 6;
                do {
                    func_ov117_020ebdf0(3, var_r8, var_r9 + 0x16, 4, 9, 0);
                    var_r9 += 1;
                    var_r8 += 3;
                } while (var_r9 < 8);
                func_ov117_020e752c(0, 9);
                data_ov117_020f23c0.unk_C = 0x760;
                func_ov117_020ebe54(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c54);
                *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (data_ov117_020f0ee0.unk_16_b0 == 0) {
                    MIi_CpuCopy16(data_ov117_020f23c0.unk_A9C, func_0200a840(), 0x800);
                    data_ov117_020f0ee0.unk_16_b0 = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_5 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_5);
                MIi_CpuCopy16(data_ov117_020f23c0.unk_10, func_0200aa84() + 0x7000, 0x800);
                func_ov117_020e15c0(1, 0, 2, 2, 3);
                func_ov117_020e9d54();
                data_ov117_020f23c0.unk_C = 0x740;
                func_ov117_020ebe54(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c54);
            }
            data_ov117_020f0ec8.unk_2_b0 = 0;
            data_ov117_020f12f0.unk_2_b0 = 0;
            data_ov117_020f23c0.unk_AB0  = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
            return;
        case 0x8:
            func_ov117_020e9f10();
            func_ov117_020ea02c();
            VBlankIntrWaitInGame();
            data_ov117_020f10c8.unk_224 = (s32) (data_ov117_020f10c8.unk_224 & ~0x20000);
            if (((u32) (data_ov117_020f235c.unk_62 << 0x17) >> 0x1F) == 0) {
                func_ov117_020e9ec0();
                func_ov117_020e9e70();
                func_ov117_020e2950();
                func_ov117_020eb450(((u32) (data_ov117_020f235c.unk_62 << 0x18) >> 0x18));
                func_ov117_020e669c(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7a88(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_6 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_6, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0;
                func_ov117_020e8cb4();
                func_ov117_020e8808();
                data_ov117_020f235c.unk_62 = (u16) (data_ov117_020f235c.unk_62 | 0x100);
            }
            func_ov117_020e3684();
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x02000000);
            return;
        case 0x10:
            func_ov117_020e9cb0();
            VBlankIntrWaitInGame();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e70();
            if (data_ov117_020f235c.unk_60 != -1) {
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e2440(&data_ov117_020f10c8);
                data_ov117_020f10c8.unk_10 = 0x38;
                data_ov117_020f10c8.unk_6  = 0x60;
                data_ov117_020f10c8.unk_12 = 9;
                data_ov117_020f10c8.unk_C  = 1;
                data_ov117_020f10c8.unk_E  = 0x10;
                data_ov117_020f10c8.unk_8  = (s32) ((data_ov117_020f10c8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f10c8.unk_0  = func_ov117_020ec308(
                    0xD, 6, (u32) (data_ov117_020f1d5c[data_ov117_020f235c.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23c0.unk_C = 0x550;
                func_ov117_020ec0a0(0x10, 0x10, (u32) (data_ov117_020f1d5c[data_ov117_020f235c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
                if (((u32) (data_ov117_020f10c8.unk_224 << 0xE) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23c0.unk_AA0, func_0200a840(), 0x800);
                    data_ov117_020f10c8.unk_224 = (s32) (data_ov117_020f10c8.unk_224 | 0x20000);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_7 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_7);
                data_ov117_020f23c0.unk_C = 0x530;
                func_ov117_020ec0a0(0x10, 0x10, (u32) (data_ov117_020f1d5c[data_ov117_020f235c.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
                func_ov117_020e8808();
                VBlankIntrWaitInGame();
                func_ov117_020e2030((u32) (data_ov117_020f1d5c[data_ov117_020f235c.unk_60].w0 << 0x14) >> 0x17);
                func_ov117_020e5208(0x30, 0x58, 1, 1);
                func_ov117_020e8808();
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
            return;
        case 0x20:
            func_ov117_020e9f10();
            func_ov117_020ea02c();
            VBlankIntrWaitInGame();
            data_ov117_020f0ef8.unk_14 = (s32) (data_ov117_020f0ef8.unk_14 & ~1);
            temp_r0_3                  = (u32) (data_ov117_020f1cf8.unk_62 << 0x17) >> 0x1F;
            if (temp_r0_3 == 0) {
                func_ov117_020e9ec0(temp_r0_3);
                func_ov117_020e9e70();
                func_ov117_020e2764();
                func_ov117_020eb450(((u32) (data_ov117_020f1cf8.unk_62 << 0x18) >> 0x18));
                func_ov117_020e696c(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7ad0(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_8 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_8, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F8;
                func_ov117_020e9448();
                func_ov117_020e92c4();
                data_ov117_020f1cf8.unk_62 = (u16) (data_ov117_020f1cf8.unk_62 | 0x100);
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x02000000);
            return;
        case 0x40:
            func_ov117_020e9cb0();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e70();
            if (data_ov117_020f1cf8.unk_60 != -1) {
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020e2440(&data_ov117_020f0ef8);
                data_ov117_020f0ef8.unk_10 = 0x38;
                data_ov117_020f0ef8.unk_6  = 0x60;
                data_ov117_020f0ef8.unk_12 = 9;
                data_ov117_020f0ef8.unk_C  = 1;
                data_ov117_020f0ef8.unk_E  = 0x10;
                data_ov117_020f0ef8.unk_8  = (s32) ((data_ov117_020f0ef8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f0ef8.unk_0  = func_ov117_020ec1cc(
                    1, 6, (u32) (data_ov117_020f16f8[data_ov117_020f1cf8.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23c0.unk_C = 0x570;
                func_ov117_020ec168(0x10, 0x10, (u32) (data_ov117_020f16f8[data_ov117_020f1cf8.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
                if (((u32) (data_ov117_020f0ef8.unk_14 << 0x1F) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23c0.unk_AA4, func_0200a840(), 0x800);
                    data_ov117_020f0ef8.unk_14 = (s32) ((data_ov117_020f0ef8.unk_14 & ~1) | 1);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_9 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_9);
                func_ov117_020e92c4();
                data_ov117_020f23c0.unk_C = 0x530;
                func_ov117_020ec168(0x10, 0x10, (u32) (data_ov117_020f16f8[data_ov117_020f1cf8.unk_60].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
            return;
        case 0x80:
            func_ov117_020e9f10();
            func_ov117_020ea02c();
            VBlankIntrWaitInGame();
            data_ov117_020f0f10.unk_90 = (s32) (data_ov117_020f0f10.unk_90 & ~1);
            temp_r0_4                  = (u32) (data_ov117_020f3d74.unk_22 << 0x17) >> 0x1F;
            if (temp_r0_4 == 0) {
                func_ov117_020e9ec0(temp_r0_4);
                func_ov117_020e9e70();
                func_ov117_020e2540();
                func_ov117_020eb450(((u32) (data_ov117_020f3d74.unk_22 << 0x18) >> 0x18));
                func_ov117_020e6800(0, 0, 8);
                MIi_CpuClear32(0, func_0200a7b8() + 0x800, 0x800);
                func_ov117_020e7b18(0x20);
                MIi_CpuClear32(0, func_0200a840(), 0x800);
                MIi_CpuClear32(0, func_0200a7ec(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_10 = func_0200a7b8();
                MI_CpuCopy32(func_0200a7b8() + 0x800, temp_r4_10, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F0;
                func_ov117_020e9b8c();
                func_ov117_020e956c();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f3d74.unk_22 = (u16) (data_ov117_020f3d74.unk_22 | 0x100);
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x02000000);
            return;
        case 0x100:
            func_ov117_020e9cb0();
            func_ov117_020e9f10((u32) (data_ov117_020f23c0.unk_AB0 << 8) >> 0x10);
            func_ov117_020e9e70();
            if (data_ov117_020f3d74.unk_20 != -1) {
                func_ov117_020e571c();
                func_ov117_020e5750(0);
                func_ov117_020e5750(1);
                data_ov117_020f23c0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                func_ov117_020ec36c(0xD, 0x10, (u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17, 0,
                                    9, 0);
                data_ov117_020f23c0.unk_C = 0x500;
                func_ov117_020ec03c(0x10, 0x10, (u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
                temp_r4_11 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020ec104(0x70, 0x42, M2C_FIELD(temp_r4_11, u16 *, 8), 4, 1, &data_ov117_020f0f10);
                func_ov117_020ec104(0x70, 0x5A, M2C_FIELD(temp_r4_11, u16 *, 0xA), 4, 1, &data_ov117_020f0f50);
                var_r0 = (u32) (data_ov117_020f0f10.unk_90 << 0x1F) >> 0x1F;
                if (var_r0 == 0) {
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23c0.unk_AA8, func_0200a840(), 0x800);
                    var_r0 = (u32) &data_ov117_020f0f10;
                    M2C_FIELD((u32) &data_ov117_020f0f10, s32 *, 0x90) =
                        (s32) ((M2C_FIELD((u32) &data_ov117_020f0f10, s32 *, 0x90) & ~1) | 1);
                }
                VBlankIntrWaitInGame(var_r0);
                MI_CpuCopy32((void *) 0x06810000, func_0200a7ec(), 0x1000);
                temp_r4_12 = data_ov117_020f23c0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, func_0200aa84(), temp_r4_12);
                func_ov117_020e3608();
                func_ov117_020e956c();
                func_ov117_020e223c((u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17);
                data_ov117_020f23c0.unk_C = 0x480;
                func_ov117_020ec03c(0x10, 0x10, (u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17, 0,
                                    1, &data_ov117_020f27d4);
                temp_r4_13 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e74[data_ov117_020f3d74.unk_20].w0 << 0x14) >> 0x17) << 5);
                func_ov117_020ec104(0x70, 0x42, M2C_FIELD(temp_r4_13, u16 *, 8), 4, 1, &data_ov117_020f0f10);
                func_ov117_020ec104(0x70, 0x5A, M2C_FIELD(temp_r4_13, u16 *, 0xA), 4, 1, &data_ov117_020f0f50);
            }
            data_ov117_020f23c0.unk_AB0 = (s32) (data_ov117_020f23c0.unk_AB0 | 0x04000000);
        /* fallthrough */
            return;
    }
}
