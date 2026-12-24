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
s32 func_ov013_022215c8(...);
void func_ov013_02221590(...);
s32 func_ov013_02221654(...);
void func_ov013_022215d4(...);
void func_ov013_02221734(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_022214ac(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0xC66) = (s8) (1);
    func_ov013_02221554(arg0 + 0xC90);
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0xC74) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC74)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0xC54) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5) {
        do {
            func_ov013_02221590(func_ov013_022215c8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xC54)), 1);
            M2C_FIELD(arg0, s32 *, 0xC54) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5);
    }
    M2C_FIELD(arg0, s32 *, 0xC54) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2) {
        do {
            func_ov013_022215d4(func_ov013_02221654(arg0 + 0x65C, M2C_FIELD(arg0, s32 *, 0xC54)), 1);
            M2C_FIELD(arg0, s32 *, 0xC54) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2);
    }
    func_ov013_02221734(arg0);
}
}
