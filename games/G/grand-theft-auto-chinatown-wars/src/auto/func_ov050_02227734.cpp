/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020be348(...);
s32 func_020a74d8(...);
void func_020a3818(...);
void func_ov050_02223f8c(...);
void func_020a1684(...);
void func_020a1664(...);
void func_020a1674(...);
void func_020a17e8(...);
s32 func_ov050_02226a1c(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8b38(...);
void func_020b8824(...);
void func_020b7848(...);
void func_ov050_022279b8(...);
void func_020ad9fc(...);
void func_020ad9d0(...);
void func_020ad988(...);
void func_020bf1c0(...);
void func_020bfa7c(...);
void func_020bf1e4(...);
void func_02001970(...);
void func_020be2e8(...);
void func_020be300(...);
void func_020a7e3c(...);
void func_02001c54(...);
void func_020b454c(...);
void func_01fff558(...);
void func_ov050_02227a30(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_02229ea0;
extern M2C_UNK data_ov050_0222a064;
extern M2C_UNK data_ov050_0222a100;
extern M2C_UNK data_ov050_0222a10c;
extern M2C_UNK data_ov050_0222a118;
extern M2C_UNK data_ov050_0222a124;
extern M2C_UNK data_ov050_0222a16c;
extern M2C_UNK data_ov050_0222b7d0;

void func_ov050_02227734(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r1;
    s32 temp_r6;

    func_020af454(arg0);
    func_020be348(&data_021ebfe9);
    if (func_020a74d8(arg0 + 0x57C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x57C)))->v();
    }
    func_020a3818(sp54, &data_ov050_0222a10c);
    func_020a3818(sp60, &data_ov050_0222a100);
    func_ov050_02223f8c(arg0 + 0x564, sp60, sp54);
    func_020a1684(arg0 + 0x564, 1);
    func_020a1664(arg0 + 0x564, 1);
    func_020a1674(arg0 + 0x564, 1);
    func_020a17e8(arg0 + 0x564, 1, 1, 0, 0, 0);
    func_020a3818(sp3C, &data_ov050_0222a124);
    func_020a3818(sp48, &data_ov050_0222a118);
    func_ov050_02223f8c(arg0 + 0x56C, sp48, sp3C);
    func_020a1664(arg0 + 0x56C, 1);
    M2C_FIELD(arg0, s32 *, 0x818) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x818) < 1) {
        do {
            if (func_020a74d8(func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x818))) == 0) {
                func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x514, 0, 1, 0);
                func_020b785c(func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x818)), sp1C);
                func_02016c74(sp1C);
                func_020a3818(sp30, (s32) ((M2C_UNK *) ((s8 *) &data_ov050_0222a064 + (M2C_FIELD(arg0, s32 *, 0x818) * 0xC))));
                func_020a6d30(func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x818)), sp30, 0, 0);
                temp_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0x818));
                func_020b40d4(func_ov050_02226a1c(arg0 + 0x500, temp_r6),
                              *((M2C_UNK *) ((s8 *) &data_ov050_02229ea0 + (temp_r6 * 4))));
                func_020b8b38(func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x818)), 1);
                func_020b8824(func_ov050_02226a1c(arg0 + 0x500, M2C_FIELD(arg0, s32 *, 0x818)), 4);
                temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x818));
                if (temp_r1 == 0) {
                    func_020b7848(sp14, func_ov050_02226a1c(arg0 + 0x500, temp_r1));
                    func_ov050_022279b8(arg0 + 0x584, sp14);
                    func_02016c74(sp14);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x818) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x818) + 1));
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x818) < 1);
    }
    M2C_FIELD(arg0, s8 *, 0x808) = (s8) (0);
    func_020ad9fc(&data_021ec67c, 5);
    func_020ad9d0(&data_021ec67c, 1);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_02001970(sp10, 0x104CC);
    func_020be2e8(&data_021ebfe9, sp10);
    func_020be300(&data_021ebfe9, 0, 1);
    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020a7e3c(&data_021ec7a8, 2, 0);
    func_020a3818(sp24, &data_ov050_0222a16c);
    func_02001c54(arg0 + 0x80C, sp24);
    func_020b454c(&data_021ebfe8, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b7d0));
    func_ov050_02227a30(arg0 + 0x9DC, sp8);
    func_02002a58(sp8);
}
}
