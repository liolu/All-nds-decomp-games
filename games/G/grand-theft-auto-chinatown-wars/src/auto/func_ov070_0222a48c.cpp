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
M2C_UNK func_01fff558(...);
M2C_UNK func_02001970(...);
M2C_UNK func_02001c34(...);
M2C_UNK func_02001c44(...);
M2C_UNK func_02001c54(...);
M2C_UNK func_02002008(...);
M2C_UNK func_02002a58(...);
M2C_UNK func_02016c74(...);
M2C_UNK func_02018054(...);
M2C_UNK func_020a14b8(...);
M2C_UNK func_020a1664(...);
M2C_UNK func_020a1674(...);
M2C_UNK func_020a1684(...);
M2C_UNK func_020a1694(...);
M2C_UNK func_020a17c8(...);
M2C_UNK func_020a17e8(...);
M2C_UNK func_020a6e68(...);
M2C_UNK func_020a7600(...);
M2C_UNK func_020a7674(...);
M2C_UNK func_020a80cc(...);
M2C_UNK func_020a8364(...);
s32 func_020aa570(...);
M2C_UNK func_020ad658(...);
M2C_UNK func_020ada7c(...);
s32 func_020b40f4(...);
M2C_UNK func_020b7b9c(...);
M2C_UNK func_ov070_02226c6c(...);
M2C_UNK func_ov070_022293f0(...);
M2C_UNK func_ov070_0222a6ac(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f238;
extern M2C_UNK data_ov070_0222f9a8;

void func_ov070_0222a48c(s8 *arg0) {
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp64[1];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_02001c44(spBC);
    func_020a14b8(sp78);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (3);
    func_ov070_02226c6c(arg0 + 0x1B8C);
    func_ov070_022293f0(sp70, arg0 + 0x1174);
    func_020b7b9c(sp70, 1);
    func_02016c74(sp70);
    func_ov070_022293f0(sp68, arg0 + 0x1174);
    func_020ad658(sp68, 0x18);
    func_02016c74(sp68);
    func_ov070_0222a6ac(spB0, arg0 + 0x1B8C);
    func_02001970(sp64, 0x78000);
    func_020a1694(sp78, spB0, sp64);
    func_020a1674(sp78, 1);
    func_020a1664(sp78, 1);
    func_020a1684(sp78, 1);
    func_020a17e8(sp78, 0, 1, 0, 0, 0);
    func_ov070_022293f0(sp5C, arg0 + 0x1174);
    func_02002008(sp50, 0);
    func_02002008(sp58, 0);
    func_02001970(sp54, 0xFFFFA000);
    func_02001c34(sp98, sp58, sp54, sp50);
    func_020a6e68(spA4, sp5C, sp98);
    func_02001c54(spBC, spA4);
    func_02016c74(sp5C);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_ov070_022293f0(sp44, arg0 + 0x1174);
    (*(s32 *) sp4C) = func_020b40f4(sp44);
    func_02018054(arg0 + 0xF4, spBC, sp4C, 2, 7, 0);
    func_02016c74(sp44);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_ov070_022293f0(sp3C, arg0 + 0x1174);
    func_02002008(sp30, 0);
    func_02002008(sp38, 0);
    func_02001970(sp34, 0xFFFFD000);
    func_02001c34(sp80, sp38, sp34, sp30);
    func_020a6e68(sp8C, sp3C, sp80);
    func_02001c54(spBC, sp8C);
    func_02016c74(sp3C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov070_0222f9a8));
    func_02001970(sp2C, 0x2800);
    func_020a7674(&data_021ec67c, spBC, sp2C, sp24);
    func_02002a58(sp24);
    func_ov070_022293f0(sp1C, arg0 + 0x1174);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f238));
    func_02001970(sp18, 0x46000);
    func_020a7600(&data_021ec67c, sp1C, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp1C);
    func_020a17c8(sp78);
}
}
