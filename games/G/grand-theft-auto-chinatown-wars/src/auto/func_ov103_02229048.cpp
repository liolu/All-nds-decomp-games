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
struct VC3 {
    virtual void v();
};
extern "C" {
void func_ov103_022270c4(...);
s32 func_ov103_0222257c(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abcc4(...);
void func_02016c74(...);
s32 func_020a74f0(...);
void func_020a72ac(...);
void func_ov103_022291f4(...);
void func_020a3818(...);
void func_020bf39c(...);
void func_020a80cc(...);
void func_020ad9d0(...);
void func_020bde74(...);
void func_020bde44(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dc60;

void func_ov103_02229048(s8 *arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r7;

    sp0 = (s32) (arg1);
    func_ov103_022270c4(arg0 + 0x558);
    var_r4 = (s32) (0);
    do {
        sp4 = (s32) (1);
        if (func_020a74d8(func_ov103_0222257c(arg0 + 0x19C, var_r4)) != 0) {
            if (func_020a6f30(func_ov103_0222257c(arg0 + 0x19C, var_r4)) != 0) {
                func_020abcc4(sp8, func_ov103_0222257c(arg0 + 0x19C, var_r4));
                if (func_020a74d8(sp8) == 0) {
                    var_r7 = (s32) (1);
                } else {
                    var_r7 = (s32) (0);
                }
                func_02016c74(sp8);
                if ((var_r7 != 0) && (func_020a74f0(func_ov103_0222257c(arg0 + 0x19C, var_r4)) != 0)) {
                    sp4 = (s32) (0);
                }
            }
            if (sp4 != 0) {
                func_020a72ac(func_ov103_0222257c(arg0 + 0x19C, var_r4), 0);
            } else {
                {
                    s32 *obj = (s32 *) func_ov103_0222257c(arg0 + 0x19C, var_r4);
                    ((VC3 *) (obj))->v();
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x1C8) != 0) {
        func_020a72ac(arg0 + 0x1C8, 0);
    }
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        if (sp0 != 0) {
            func_020a72ac(arg0 + 0x1B4, 0);
        } else {
            ((VC2 *) (((s8 *) arg0 + 0x1B4)))->v();
        }
    }
    func_ov103_022291f4(arg0 + 0x260);
    func_020a3818(sp10, &data_ov103_0222dc60);
    func_020bf39c(&data_021ebfe9, sp10, 1);
    if (func_020a74d8(arg0 + 0x174) != 0) {
        func_020a72ac(arg0 + 0x174, 0);
    }
    if (func_020a74d8(arg0 + 0x17C) != 0) {
        func_020a72ac(arg0 + 0x17C, 0);
    }
    if (func_020a74d8(arg0 + 0x16C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x16C)))->v();
    }
    if (func_020a74d8(arg0 + 0x164) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x164)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020ad9d0(&data_021ec67c, 6);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
}
}
