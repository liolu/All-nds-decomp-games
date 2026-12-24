/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov013_02221554(...);
void func_020a80cc(...);
s32 func_020aa570(...);
s32 func_ov013_02222248(...);
void func_ov013_02222118(...);
void func_ov013_02222438(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_022221d0(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x82A) = (s8) (1);
    func_ov013_02221554(arg0 + 0x860);
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x83C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x83C)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x81C) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10) {
        do {
            func_ov013_02222118(func_ov013_02222248(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x81C)), 1);
            M2C_FIELD(arg0, s32 *, 0x81C) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10);
    }
    func_ov013_02222438(arg0);
}
}
