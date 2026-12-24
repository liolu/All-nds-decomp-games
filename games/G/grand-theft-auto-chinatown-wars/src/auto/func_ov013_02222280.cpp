/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov013_02220cf0(...);
s32 func_020aa570(...);
void func_020a80cc(...);
s32 func_ov013_02222248(...);
void func_ov013_02221a18(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_02222280(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x828) = (s8) (1);
    func_ov013_02220cf0((s32) (arg0 + 0x860));
    if (func_020aa570((s32) (arg0 + 0x83C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x83C)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
    M2C_FIELD(arg0, s32 *, 0x81C) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10) {
        do {
            func_ov013_02221a18(func_ov013_02222248((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x81C)), arg1, 1);
            M2C_FIELD(arg0, s32 *, 0x81C) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10);
    }
}
}
