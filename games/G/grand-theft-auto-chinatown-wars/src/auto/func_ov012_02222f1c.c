/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a3818();
void func_020a1694();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020af480();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
void func_020a7674();
void func_020a8364();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02223c24;
extern M2C_UNK data_ov012_02224408;
extern M2C_UNK data_ov012_02224410;
extern M2C_UNK data_ov012_02224418;

void func_ov012_02222f1c(void *arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_02002008(sp30, 0x1F4);
    func_020a3818(sp70, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a1694(arg0 + 0x34, sp70, sp30);
    func_020a6b2c(sp28, &data_021ec67c);
    func_02001970(sp24, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x34, sp28, sp24);
    func_020a6bcc(sp28);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov012_02224418));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x52) == 1) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov012_02224410));
        func_020b61e8(&data_021ebfe2, 0x1E, sp1C);
        func_02002a58(sp1C);
        return;
    }
    func_020a3818(sp64, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a7edc(sp58, &data_021ec7a8, sp64, 1, 1);
    func_020aa8d0(arg0 + 0x3C, sp58);
    func_020aa800(sp58);
    func_020aa758(sp40, arg0 + 0x3C);
    func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a8108(&data_021ec7a8, sp4C, 0, 0x4CD, 7, sp40);
    func_020aa800(sp40);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224408));
    func_02002008(sp18, 0x1F4);
    func_020a3818(sp34, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a7674(&data_021ec67c, sp34, sp18, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
}
