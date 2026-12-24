/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
void func_01fff558();
void func_02002008();
void func_020a7674();
void func_02002a58();
void func_020a8364();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02223c24;
extern M2C_UNK data_ov012_02224428;

void func_ov012_02222e38(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a7edc(sp40, &data_021ec7a8, sp4C, 1, 1);
    func_020aa8d0(arg0 + 0x3C, sp40);
    func_020aa800(sp40);
    func_020aa758(sp28, arg0 + 0x3C);
    func_020a3818(sp34, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a8108(&data_021ec7a8, sp34, 0, 0x4CD, 7, sp28);
    func_020aa800(sp28);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224428));
    func_02002008(sp18, 0x1F4);
    func_020a3818(sp1C, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a7674(&data_021ec67c, sp1C, sp18, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
}
