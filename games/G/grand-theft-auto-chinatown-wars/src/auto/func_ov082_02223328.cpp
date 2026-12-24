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
void func_020a8454(...);
void func_ov082_02222e9c(...);
s32 func_ov082_022235cc(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020a3818(...);
void func_ov082_02223274(...);
s32 func_ov082_022235d4(...);
void func_ov082_02223500(...);
void func_ov082_0222351c(...);
s32 func_ov082_022235dc(...);
void func_ov082_0222353c(...);
void func_ov082_02223558(...);
s32 func_ov082_022235e4(...);
s32 func_ov082_022235ec(...);
void func_ov082_022235ac(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov082_02227de4;

void func_ov082_02223328(s8 *arg0) {
    s32 sp0[3];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;

    func_020a8454(&data_021ec7a8);
    func_ov082_02222e9c(arg0 + 0xCC);
    var_r4 = (s32) (0);
    do {
        if (func_020aa570(func_ov082_022235cc(arg0 + 0x834, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov082_022235cc(arg0 + 0x834, var_r4);
                ((VC3 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    if (func_020a74d8(arg0 + 0x860) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x860)))->v();
    }
    if ((M2C_FIELD(arg0, u8 *, 0xC8) == 0) && (M2C_FIELD(arg0, u8 *, 0x8E9) == 0)) {
        if (func_020aa570(arg0 + 0x8AC) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x8AC)))->v();
        }
        if (func_020a74d8(arg0 + 0x868) != 0) {
            func_020a72ac(arg0 + 0x868, 0);
        }
        if (func_020a74d8(arg0 + 0x870) != 0) {
            func_020a72ac(arg0 + 0x870, 0);
        }
        if (func_020a74d8(arg0 + 0x878) != 0) {
            func_020a72ac(arg0 + 0x878, 0);
        }
        if (func_020a74d8(arg0 + 0x880) != 0) {
            func_020a72ac(arg0 + 0x880, 0);
        }
        func_020a3818(sp0, &data_ov082_02227de4);
        func_ov082_02223274(&data_ov000_02218b24, sp0, 2);
    }
    var_r4_2 = (s32) (0);
    do {
        func_ov082_02223500(func_ov082_022235d4(arg0 + 0x188, var_r4_2));
        func_ov082_0222351c(func_ov082_022235d4(arg0 + 0x188, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    var_r4_3 = (s32) (0);
    do {
        func_ov082_02223500(func_ov082_022235d4(arg0 + 0x2AC, var_r4_3));
        func_ov082_0222351c(func_ov082_022235d4(arg0 + 0x2AC, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    var_r4_4 = (s32) (0);
    do {
        func_ov082_0222353c(func_ov082_022235dc(arg0 + 0x400, var_r4_4));
        func_ov082_02223558(func_ov082_022235dc(arg0 + 0x400, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 4);
    var_r4_5 = (s32) (0);
    do {
        func_ov082_0222353c(func_ov082_022235e4(arg0 + 0x560, var_r4_5));
        func_ov082_02223558(func_ov082_022235e4(arg0 + 0x560, var_r4_5));
        var_r4_5 += 1;
    } while (var_r4_5 < 6);
    var_r4_6 = (s32) (0);
    do {
        func_ov082_022235ac(func_ov082_022235ec(arg0 + 0x780, var_r4_6));
        var_r4_6 += 1;
    } while (var_r4_6 < 2);
    if (func_020a74d8(arg0 + 0x7F8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x7F8)))->v();
    }
}
}
