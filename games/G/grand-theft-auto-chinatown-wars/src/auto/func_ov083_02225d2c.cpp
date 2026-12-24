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
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_ov083_02225e38(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a6cf8(...);
void func_ov083_02223a88(...);
void func_02001970(...);
s32 func_020a15a0(...);
void func_020a77cc(...);
s32 func_020a6c54(...);
void func_020a6bcc(...);
void func_020ad598(...);
void func_020b400c(...);
void func_020ac968(...);
void func_020a2660(...);
void func_ov083_02225e94(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d948;

void func_ov083_02225d2c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r7;
    s32 var_r6;

    sp0 = (s32) (arg0);
    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    var_r5  = (s32) (0);
    temp_r4 = (s32) (sp0 + 0x1C);
    do {
        if ((func_020a74d8(func_ov083_02225e38(temp_r4, var_r5)) != 0) &&
            (func_020a6f30(func_ov083_02225e38(temp_r4, var_r5)) != 0)) {
            var_r7 = (s32) (0);
            var_r6 = (s32) (1);
            func_020a6cf8((s32) sp30, func_ov083_02225e38(temp_r4, var_r5));
            func_020a6cf8((s32) sp24, (s32) &data_021ec67c);
            func_ov083_02223a88((s32) sp20, (s32) sp30, (s32) sp24);
            func_02001970((s32) sp1C, 0x14000);
            if (func_020a15a0((s32) sp20, (s32) sp1C) == 0) {
                func_020a77cc((s32) sp14, func_ov083_02225e38(temp_r4, var_r5));
                var_r7 = (s32) (1);
                if (func_020a6c54((s32) sp14, (s32) &data_021ec67c) == 0) {
                    var_r6 = (s32) (0);
                }
            }
            if (var_r7 != 0) {
                func_020a6bcc((s32) sp14);
            }
            if (var_r6 != 0) {
                func_020ad598(func_ov083_02225e38(temp_r4, var_r5), 2);
                func_020b400c((s32) spC, (s32) &data_021ec67c);
                func_020ac968(func_ov083_02225e38(temp_r4, var_r5), (s32) spC, 0x100000);
                func_020a2660((s32) spC);
            } else {
                func_ov083_02225e94(sp0);
                func_01fff558((s32) sp4, sp0, *(PAIR8 *) (&data_ov083_0222d948));
                func_020b61e8((s32) &data_021ebfe2, 1, (s32) sp4);
                func_02002a58((s32) sp4);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
}
