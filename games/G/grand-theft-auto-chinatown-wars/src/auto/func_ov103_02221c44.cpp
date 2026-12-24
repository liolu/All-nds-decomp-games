/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020a1674(...);
s32 func_ov103_02221dc8(...);
s32 func_020a74d8(...);
void func_02001c44(...);
void func_020a6cf8(...);
void func_02001c54(...);
void func_02002008(...);
s32 func_020a2b24(...);
void func_020a7298(...);
void func_020abe24(...);
void func_020a72ac(...);
void func_020a8444(...);
void func_020a8454(...);
void func_020a3818(...);
void func_020bf4f0(...);
void func_020ad194(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dc60;

void func_ov103_02221c44(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020aa570(arg0 + 0x64) != 0) {
        func_020a1674(arg0 + 0x64, 0);
        ((VC2 *) (((s8 *) arg0 + 0x64)))->v();
    }
    if (func_020a74d8(func_ov103_02221dc8(arg0 + 0x4C, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov103_02221dc8(arg0 + 0x4C, 0);
            ((VC1 *) (obj))->v();
        }
    }
    func_02001c44(sp2C);
    if (func_020a74d8(func_ov103_02221dc8(arg0 + 0x4C, 1)) != 0) {
        func_020a6cf8(sp20, func_ov103_02221dc8(arg0 + 0x4C, 1));
        func_02001c54(sp2C, sp20);
        func_02002008(sp4, 0x32);
        func_020a2b24(&sp2C[2], sp4);
        func_020a7298(func_ov103_02221dc8(arg0 + 0x4C, 1), 0);
        func_020abe24(func_ov103_02221dc8(arg0 + 0x4C, 1), sp2C, 1, 1);
        func_020a72ac(func_ov103_02221dc8(arg0 + 0x4C, 1), 0);
    }
    if (func_020a74d8(func_ov103_02221dc8(arg0 + 0x4C, 2)) != 0) {
        func_020a6cf8(sp14, func_ov103_02221dc8(arg0 + 0x4C, 2));
        func_02001c54(sp2C, sp14);
        func_02002008(sp0, 0x32);
        func_020a2b24(&sp2C[2], sp0);
        func_020a7298(func_ov103_02221dc8(arg0 + 0x4C, 2), 0);
        func_020abe24(func_ov103_02221dc8(arg0 + 0x4C, 2), sp2C, 1, 1);
        func_020a72ac(func_ov103_02221dc8(arg0 + 0x4C, 2), 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a3818(sp8, &data_ov103_0222dc60);
    func_020bf4f0(&data_021ebfe9, sp8, 0);
    func_020ad194(&data_021ec67c);
    func_020a7298(&data_021ec67c, 1);
}
}
