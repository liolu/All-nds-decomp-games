/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov013_022217f4(...);
void func_020af454(...);
s32 func_ov013_02221898(...);
void func_ov013_02220d5c(...);
s32 func_ov013_02221654(...);
void func_ov013_022215d4(...);
void func_ov013_02221944(...);
void func_ov013_02222ff4(...);
void func_020a80cc(...);
s32 func_020aa570(...);
void func_ov013_02222f08(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_02222f0c(s8 *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r1;

    sp0 = (s32) (arg1);
    if (M2C_FIELD(arg0, u8 *, 0x991) != 0) {
        if (sp0 != 0) {
            func_ov013_022217f4((s32) arg0);
        } else {
            func_020af454((s32) arg0);
            M2C_FIELD(arg0, s32 *, 0x984) = (s32) (0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA) {
                do {
                    func_ov013_02220d5c(func_ov013_02221898((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x984)), 0);
                    M2C_FIELD(arg0, s32 *, 0x984) += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 0xA);
            }
            M2C_FIELD(arg0, s32 *, 0x984) = (s32) (0);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 2) {
                do {
                    func_ov013_022215d4(func_ov013_02221654((s32) (arg0 + 0x38C), M2C_FIELD(arg0, s32 *, 0x984)), 0);
                    M2C_FIELD(arg0, s32 *, 0x984) += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x984) < 2);
            }
            func_ov013_02221944((s32) arg0);
        }
    } else if (sp0 != 0) {
        func_020af454((s32) arg0);
        func_ov013_02222ff4((s32) arg0);
        func_ov013_02221944((s32) arg0);
    } else {
        func_020af454((s32) arg0);
        func_020a80cc((s32) &data_021ec7a8, 1);
        if (func_020aa570((s32) (arg0 + 0x9A4)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x9A4)))->v();
        }
        func_ov013_02221944((s32) arg0);
    }
    if (sp0 == 0) {
        var_r1 = (s32) (1);
    } else {
        var_r1 = (s32) (0);
    }
    func_ov013_02222f08((s32) (arg0 + 0x9C0), var_r1);
}
}
