/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a3818();
void func_020a1694();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020a854c();
void func_020a8364();
void func_020aa740();
void func_020a8108();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_02229f74;
extern M2C_UNK data_ov050_0222a034;
extern M2C_UNK data_ov050_0222b5c0;

void func_ov050_022264d8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];

    func_02002008(sp14, 5);
    func_020a3818(sp54, &data_ov050_0222a034);
    func_020a1694(arg0 + 0x548, sp54, sp14);
    func_020a3818(sp48, &data_ov050_0222a034);
    func_020a7edc(sp3C, &data_021ec7a8, sp48, 1, 1);
    func_020aa8d0(arg0 + 0x550, sp3C);
    func_020aa800(sp3C);
    func_02002008(sp10, 0x32);
    func_020a3818(sp30, &data_ov050_02229f74);
    func_020a1694(arg0 + 0x55C, sp30, sp10);
    func_020a854c(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
    func_020aa740(sp18);
    func_020a3818(sp24, &data_ov050_0222a034);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x4D6, 7, sp18);
    func_020aa800(sp18);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b5c0));
}
