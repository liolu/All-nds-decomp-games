/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov056_02224dbc();
void func_ov056_02224db0();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov056_02224dc4();
void func_01fff558();
void func_ov056_0222ab88();
void func_02002a58();
extern M2C_UNK data_ov056_0222b680;

void func_ov056_0222ab04(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    var_r4  = 0;
    temp_r7 = arg0 + 0x1C;
    do {
        func_ov056_02224db0((s32) sp8, func_ov056_02224dbc(temp_r7, var_r4));
        temp_r6 = func_020a74d8((s32) sp8);
        func_02016c68((s32) sp8);
        if ((temp_r6 != 0) && (*(u8 *) func_ov056_02224dc4(arg0 + 0x364, var_r4) != 0) &&
            (*(u8 *) func_ov056_02224dc4(arg0 + 0x36A, var_r4) == 0)) {
            func_01fff558((s32) sp0, arg0, *(PAIR8 *) (&data_ov056_0222b680));
            func_ov056_0222ab88(func_ov056_02224dbc(temp_r7, var_r4), (s32) sp0);
            func_02002a58((s32) sp0);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
