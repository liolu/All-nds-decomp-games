/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2a28();
void func_020a2e2c();
void func_020a3818();
void func_ov071_022215d0();
void func_020a17e8();
void func_020a1664();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020abcc4();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
void func_020a6d30();
void func_020b40d4();
void func_020abd84();
void func_020abdb8();
void func_ov071_0222165c();
void func_ov071_022216a4();
void func_020b01b8();
void func_020af750();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225d10;
extern M2C_UNK data_ov071_02225d1c;
extern M2C_UNK data_ov071_02225d34;
extern M2C_UNK data_ov071_02225d4c;

void func_ov071_02221460(void *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020a2a28(sp30);
    func_020a2e2c(1, 0);
    func_020a3818(sp68, &data_ov071_02225d34);
    func_020a3818(sp74, &data_ov071_02225d34);
    func_ov071_022215d0(arg0 + 0x3C, sp74, sp68);
    func_020a3818(sp50, &data_ov071_02225d1c);
    func_020a3818(sp5C, &data_ov071_02225d10);
    func_ov071_022215d0(arg0 + 0x44, sp5C, sp50);
    func_020a17e8(arg0 + 0x44, 1, 1, 0, 0, 0);
    func_020a1664(arg0 + 0x3C, 1);
    func_020a17e8(arg0 + 0x3C, 1, 1, 0, 0, 0);
    func_020a6b2c(sp28, &data_021ec67c);
    func_02001970(sp24, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x44, sp28, sp24);
    func_020a6bcc(sp28);
    if (temp_r5 != 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        func_020b785c(sp30, sp1C);
        func_02016c74(sp1C);
        if (func_020a74d8(sp30) != 0) {
            func_020a3818(sp44, &data_ov071_02225d4c);
            func_020a6d30(sp30, sp44, 0, 0);
            func_020b40d4(sp30, 0);
        } else {
            func_020a3818(sp38, &data_ov071_02225d4c);
            func_020abd84(&data_021ec67c, sp38, 1);
            func_020abdb8(&data_021ec67c, 0);
        }
    }
    func_ov071_0222165c(sp14, arg0 + 0x34);
    func_ov071_022216a4(arg0 + 0x4C, 0, sp14);
    func_020b01b8(sp14);
    func_ov071_0222165c(spC, arg0 + 0x34);
    func_ov071_022216a4(arg0 + 0x8C, 1, spC);
    func_020b01b8(spC);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0xCC), 0x4C2, 7, 1, 0, 1);
    func_02016c74(sp30);
}
