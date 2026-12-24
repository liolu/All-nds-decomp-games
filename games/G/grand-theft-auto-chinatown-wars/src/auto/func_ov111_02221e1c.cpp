/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov111_02221d00(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa740(...);
void func_020a8108(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020a8364(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov111_02222c84;
extern M2C_UNK data_ov111_02222f50;

void func_ov111_02221e1c(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov111_02221d00(arg0);
    func_020a3818(sp3C, &data_ov111_02222c84);
    func_020a7edc(sp30, &data_021ec7a8, sp3C, 1, 1);
    func_020aa8d0(arg0 + 0xA4, sp30);
    func_020aa800(sp30);
    func_020aa740(sp18);
    func_020a3818(sp24, &data_ov111_02222c84);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x3C, 7, sp18);
    func_020aa800(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov111_02222f50));
    func_020a7770(&data_021ec67c, arg0 + 0xA4, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xB8) = (s8) (1);
}
}
