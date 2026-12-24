/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4478();
void func_020a2e2c();
void func_020a3818();
void func_020a7d4c();
s32 func_020af6c4();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
s32 func_020b40f4();
void func_020abd84();
void func_020a8454();
void func_020ad988();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
void func_ov050_02221f58();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222a040;
extern M2C_UNK data_ov050_0222a070;
extern M2C_UNK data_ov050_0222b568;
extern M2C_UNK data_ov050_0222ba00;
extern M2C_UNK data_ov050_0222ba08;
extern M2C_UNK data_ov050_0222ba10;
extern M2C_UNK data_ov050_0222ba18;
extern M2C_UNK data_ov050_0222ba20;
extern M2C_UNK data_ov050_0222ba30;
extern M2C_UNK data_ov050_0222ba38;
extern M2C_UNK data_ov050_0222ba40;
extern M2C_UNK data_ov050_0222bc3c;

void func_ov050_02221d5c(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020b4478(&data_021ebfe8, 0);
    func_020a2e2c(1, 0);
    func_020a3818(sp68, &data_ov050_0222a070);
    func_020a7d4c(arg0 + 0x5C, sp68);
    M2C_FIELD(arg0, s8 *, 0x64)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov050_0222bc3c, 1);
    func_020abcc4(sp54, &data_021ec67c);
    temp_r5 = func_020a74d8(sp54);
    func_02016c74(sp54);
    if (temp_r5 != 0) {
        func_020abcc4(sp4C, &data_021ec67c);
        M2C_FIELD(arg0, s32 *, 0x60) = func_020b40f4(sp4C);
        func_02016c74(sp4C);
    } else {
        func_020a3818(sp5C, &data_ov050_0222a040);
        func_020abd84(&data_021ec67c, sp5C, 1);
        M2C_FIELD(arg0, s32 *, 0x60) = func_020b40f4(&data_021ec67c);
    }
    func_020a8454(&data_021ec7a8);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020a3a94(sp44, arg0, *(PAIR8 *) (&data_ov050_0222ba40));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp44);
    func_02002a58(sp44);
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov050_0222ba38));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov050_0222ba30));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov050_0222b568));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov050_0222ba20));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 4, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov050_0222ba18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 5, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov050_0222ba10));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 6, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov050_0222ba08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, spC);
    func_02002a58(spC);
    func_020a3a94(sp4, arg0, *(PAIR8 *) (&data_ov050_0222ba00));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp4);
    func_02002a58(sp4);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_ov050_02221f58(arg0);
}
