/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual s32 v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ac40c(...);
void func_020a719c(...);
void func_020a75ac(...);
void func_020ad15c(...);
void func_020abffc(...);
s32 func_ov088_02222d08(...);
void func_020ac2f0(...);
void func_020ad218(...);
void func_020ad208(...);
void func_020ac300(...);
s32 func_020b7774(...);
s32 func_ov088_02224600(s32 arg0) {
    s32 var_r0;
    u32 temp_r0;

    var_r0 = (s32) (func_020a74d8(arg0 + 0x1C));
    if ((var_r0 == 0) || (var_r0 = func_020a6f30(arg0 + 0x1C), (var_r0 == 0))) {
        return (s32) (var_r0);
    }
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x40)  = (s8) (0);
    temp_r0                      = (u32) (M2C_FIELD(arg0, u32 *, 0x24));
    switch (temp_r0) {
        case 0:
            func_020abffc(arg0 + 0x1C, 5, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x1E));
            func_020ad218(arg0 + 0x1C, 0x14);
            func_020ad208(arg0 + 0x1C, 0x32);
            break;
        case 3:
            func_020abffc(arg0 + 0x1C, 5, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x14));
            func_020ad218(arg0 + 0x1C, 0x14);
            func_020ad208(arg0 + 0x1C, 0x5A);
            break;
        case 1:
        case 4:
            func_020abffc(arg0 + 0x1C, 8, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x23));
            func_020ad218(arg0 + 0x1C, 0x23);
            func_020ad208(arg0 + 0x1C, 0x28);
            break;
        case 2:
            func_020abffc(arg0 + 0x1C, 0xD, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x32));
            func_020ad218(arg0 + 0x1C, 0x1E);
            func_020ad208(arg0 + 0x1C, 0x1E);
            break;
    }
    if ((u32) (M2C_FIELD(arg0, u32 *, 0x24) - 3) <= 1U) {
        func_020ac300(arg0 + 0x1C, 1);
    } else if (func_020b7774(0, 0x65) < 0x32) {
        func_020ac300(arg0 + 0x1C, 0);
    } else {
        func_020ac300(arg0 + 0x1C, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x84) = (s8) (1);
    return (s32) (((VC0 *) (arg0))->v());
}
}
