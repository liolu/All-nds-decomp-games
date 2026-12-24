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
void func_020a8364(...);
void func_ov065_022241b0(...);
void func_ov065_02224274(...);
void func_020ad9fc(...);
s32 func_ov065_022226fc(...);
s32 func_020a74d8(...);
void func_01fff558(...);
void func_020b8bb8(...);
void func_02002a58(...);
s32 func_020a6f30(...);
void func_020a75c0(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov065_02225900;
extern M2C_UNK data_ov065_02225908;

void func_ov065_022240e8(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    func_020a8364((s32) &data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    func_ov065_022241b0(arg0);
    func_ov065_02224274((s32) &data_ov000_02217e78, 0);
    func_020ad9fc((s32) &data_021ec67c, 0x10);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x34);
    do {
        if (func_020a74d8(func_ov065_022226fc(temp_r4, var_r5)) != 0) {
            func_01fff558((s32) sp18, arg0, *(PAIR8 *) (&data_ov065_02225900));
            func_020b8bb8(func_ov065_022226fc(temp_r4, var_r5), (s32) sp18);
            func_02002a58((s32) sp18);
            if (func_020a6f30(func_ov065_022226fc(temp_r4, var_r5)) != 0) {
                func_01fff558((s32) sp10, arg0, *(PAIR8 *) (&data_ov065_02225908));
                func_020a75c0(func_ov065_022226fc(temp_r4, var_r5), (s32) sp10);
                func_02002a58((s32) sp10);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
}
