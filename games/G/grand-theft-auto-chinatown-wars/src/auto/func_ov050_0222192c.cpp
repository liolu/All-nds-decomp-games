/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020a2e2c(...);
void func_020a8454(...);
void func_020ad194(...);
void func_020ad988(...);
void func_020af7e4(...);
void func_ov050_022219e4(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222ba58;
extern M2C_UNK data_ov050_0222ba60;
extern M2C_UNK data_ov050_0222ba68;
extern M2C_UNK data_ov050_0222bb78;

void func_ov050_0222192c(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov050_0222bb78, 1));
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov050_0222ba68));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov050_0222ba60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, spC);
    func_02002a58(spC);
    func_020a3a94(sp4, arg0, *(PAIR8 *) (&data_ov050_0222ba58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp4);
    func_02002a58(sp4);
    func_020a2e2c(1, 0);
    func_020a8454(&data_021ec7a8);
    func_020ad194(&data_021ec67c);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_ov050_022219e4(arg0);
}
}
