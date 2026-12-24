/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov097_02227fc8();
void func_02001c44();
void func_020a6cf8();
void func_020a3818();
void func_02001968();
void func_02001c34();
void func_02001c54();
void func_02001ff8();
s32 func_ov097_022282bc();
void func_020a719c();
void func_020a7564();
void func_020b7d30();
void func_02002008();
void func_020b7f50();
s32 func_020a74f0();
void func_01fff558();
void func_020a75d0();
void func_02002a58();
void func_ov097_02227c28();
void func_020abf54();
void func_020b7848();
void func_ov097_02227e4c();
void func_02016c74();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f35c;
extern M2C_UNK data_ov097_02230700;
extern M2C_UNK data_ov097_02230708;

void func_ov097_02227c68(s32 arg0) {
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;

    func_ov097_02227fc8(arg0, 1);
    func_02001c44(spC8);
    func_02001c44(spBC);
    func_020a6cf8(spB0, &data_021ec67c);
    func_020a3818(spA4, &data_ov097_0222f35c);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x60) - 1;
    if (M2C_FIELD(arg0, u8 *, 0x320) != 0) {
        func_02001968(sp50, &spB0[2]);
        func_02001968(sp54, &spB0[1]);
        func_02001968(sp58, M2C_FIELD(arg0, s32 *, 0x64) + (0xC * temp_r4));
        func_02001c34(sp98, sp58, sp54, sp50);
        func_02001c54(spC8, sp98);
        func_02001968(sp44, &spA4[2]);
        func_02001968(sp48, &spB0[1]);
        func_02001968(sp4C, spA4);
        func_02001c34(sp8C, sp4C, sp48, sp44);
        func_02001c54(spBC, sp8C);
    } else {
        func_02001968(sp38, &spB0[2]);
        func_02001968(sp3C, M2C_FIELD(arg0, s32 *, 0x64) + (0xC * temp_r4) + 4);
        func_02001968(sp40, spB0);
        func_02001c34(sp80, sp40, sp3C, sp38);
        func_02001c54(spC8, sp80);
        func_02001968(sp2C, &spA4[2]);
        func_02001968(sp30, &spA4[1]);
        func_02001968(sp34, spB0);
        func_02001c34(sp74, sp34, sp30, sp2C);
        func_02001c54(spBC, sp74);
    }
    func_02001ff8(sp68, spC8);
    if (func_ov097_022282bc(arg0, sp68, 0) != 0) {
        func_020a719c(arg0 + 0x38, 1);
        func_02001ff8(sp5C, spBC);
        func_020a7564(arg0 + 0x38, sp5C);
        func_020b7d30(arg0 + 0x38, 0x78);
        func_02002008(sp24, 1);
        func_02002008(sp28, 0x28);
        func_020b7f50(arg0 + 0x38, spBC, 0, 0, 0x21, sp28, sp24);
        if (func_020a74f0(arg0 + 0x38) == 0) {
            func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov097_02230708));
            func_020a75d0(arg0 + 0x38, sp1C);
            func_02002a58(sp1C);
        } else {
            func_ov097_02227c28(arg0);
        }
        func_020abf54(&data_021ec67c, 0);
        func_020b7848(sp14, arg0 + 0x38);
        func_ov097_02227e4c(arg0 + 0x2A4, sp14);
        func_02016c74(sp14);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov097_02230700));
    func_020b61e8(&data_021ebfe2, 0xC8, spC);
    func_02002a58(spC);
}
