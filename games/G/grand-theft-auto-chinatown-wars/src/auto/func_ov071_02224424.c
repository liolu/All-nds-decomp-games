/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
void func_01fff558();
void func_020ace18();
void func_02002a58();
void func_020a7770();
void func_020a75c0();
void func_020a76a8();
void func_020adb90();
void func_ov071_02223570();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225ca4;
extern M2C_UNK data_ov071_022268a8;
extern M2C_UNK data_ov071_022268b0;
extern M2C_UNK data_ov071_022268b8;
extern M2C_UNK data_ov071_022268c0;
extern M2C_UNK data_ov071_022268c8;
extern M2C_UNK data_ov071_022268d0;

void func_ov071_02224424(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0xEE) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 1, 1, 1, 1);
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 0, 1, 1);
        M2C_FIELD(arg0, u8 *, 0xEE) = 1U;
    } else {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x294) = 5;
    func_020a3818(sp68, &data_ov071_02225ca4);
    func_020a7edc(sp5C, &data_021ec7a8, sp68, 1, 1);
    func_020aa8d0(arg0 + 0xAC, sp5C);
    func_020aa800(sp5C);
    func_02002008(sp40, 4);
    func_020aa9e0(arg0 + 0xAC, sp40);
    func_020aa758(sp44, arg0 + 0xAC);
    func_020a3818(sp50, &data_ov071_02225ca4);
    func_020a8108(&data_021ec7a8, sp50, 0, 0x4DF, 7, sp44);
    func_020aa800(sp44);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov071_022268d0));
    func_020ace18(&data_021ec67c, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_022268c8));
    func_020a7770(&data_021ec67c, arg0 + 0xAC, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_022268c0));
    func_020a75c0(arg0 + 0x10C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_022268b8));
    func_020a76a8(arg0 + 0x10C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_022268b0));
    func_020adb90(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_022268a8));
    func_ov071_02223570(arg0, sp10);
    func_02002a58(sp10);
}
