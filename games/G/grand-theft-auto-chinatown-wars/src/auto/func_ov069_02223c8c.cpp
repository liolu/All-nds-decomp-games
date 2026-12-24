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
void func_020bde44(...);
void func_020ac32c(...);
void func_020a8444(...);
void func_020a80cc(...);
s32 func_ov069_02223e14(...);
void func_ov069_022239d8(...);
void func_ov069_02223e1c(...);
void func_ov069_02223b28(...);
void func_ov069_02223e5c(...);
void func_ov069_02223e74(...);
void func_020aaf64(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_ov069_02223f04(...);
s32 func_020aa570(...);
void func_020a1684(...);
void func_020a1664(...);
s32 func_020a6f30(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov069_02223c8c(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020ac32c(&data_021ec67c, 1, 0);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov069_022239d8(func_ov069_02223e14(arg0 + 0x1C, 0));
    func_ov069_022239d8(func_ov069_02223e14(arg0 + 0x1C, 1));
    func_ov069_022239d8(func_ov069_02223e14(arg0 + 0x1C, 2));
    func_ov069_02223e1c(arg0 + 0x4C0);
    func_ov069_02223b28(arg0 + 0x808);
    func_ov069_02223e5c(arg0 + 0x85C);
    func_ov069_02223e74(arg0 + 0x1B4);
    func_020aaf64(&data_021ebfe3, 0x33A, 0x4DE, 0x4C9);
    if (func_020a74d8(arg0 + 0x934) != 0) {
        func_020a72ac(arg0 + 0x934, 0);
    }
    if (func_020a74d8(arg0 + 0x93C) != 0) {
        func_020a72ac(arg0 + 0x93C, 0);
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0xD0);
    do {
        if (func_020aa570(func_ov069_02223f04(temp_r4, var_r5)) != 0) {
            func_020a1684(func_ov069_02223f04(temp_r4, var_r5), 0);
            func_020a1664(func_ov069_02223f04(temp_r4, var_r5), 0);
            {
                s32 *obj = (s32 *) func_ov069_02223f04(temp_r4, var_r5);
                ((VC3 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 5);
    if (func_020aa570(arg0 + 0x8D8) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x8D8)))->v();
    }
    if ((func_020a74d8(arg0 + 0x924) != 0) && (func_020a6f30(arg0 + 0x924) != 0)) {
        ((VC1 *) (((s8 *) arg0 + 0x924)))->v();
    }
    if ((func_020a74d8(arg0 + 0x92C) != 0) && (func_020a6f30(arg0 + 0x92C) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x92C)))->v();
    }
}
}
