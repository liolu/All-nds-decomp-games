/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov013_022214ac(...);
void func_020af454(...);
s32 func_ov013_022215c8(...);
void func_ov013_02221590(...);
s32 func_ov013_02221654(...);
void func_ov013_022215d4(...);
void func_ov013_02221734(...);
void func_ov013_02222e04(...);
void func_020a80cc(...);
s32 func_020aa570(...);
void func_ov013_02222f08(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_02222d1c(s8 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r1;

    sp0 = (s32) (arg1);
    if (M2C_FIELD(arg0, u8 *, 0xC66) != 0) {
        if (sp0 != 0) {
            func_ov013_022214ac((s32) arg0);
        } else {
            func_020af454((s32) arg0);
            M2C_FIELD(arg0, s32 *, 0xC54) = (s32) (0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5) {
                do {
                    func_ov013_02221590(func_ov013_022215c8((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0xC54)), 0);
                    M2C_FIELD(arg0, s32 *, 0xC54) += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5);
            }
            M2C_FIELD(arg0, s32 *, 0xC54) = (s32) (0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2) {
                do {
                    func_ov013_022215d4(func_ov013_02221654((s32) (arg0 + 0x65C), M2C_FIELD(arg0, s32 *, 0xC54)), 0);
                    M2C_FIELD(arg0, s32 *, 0xC54) += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2);
            }
            func_ov013_02221734((s32) arg0);
        }
    } else if (sp0 != 0) {
        func_020af454((s32) arg0);
        func_ov013_02222e04((s32) arg0);
        func_ov013_02221734((s32) arg0);
    } else {
        func_020af454((s32) arg0);
        func_020a80cc((s32) &data_021ec7a8, 1);
        if (func_020aa570((s32) (arg0 + 0xC74)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xC74)))->v();
        }
        func_ov013_02221734((s32) arg0);
    }
    if (sp0 == 0) {
        var_r1 = (s32) (1);
    } else {
        var_r1 = (s32) (0);
    }
    func_ov013_02222f08((s32) (arg0 + 0xC90), var_r1);
}
}
