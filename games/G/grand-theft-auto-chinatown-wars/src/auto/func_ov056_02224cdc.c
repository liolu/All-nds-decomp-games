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
s32 func_ov056_02224dc8();
void func_ov056_02224dd0();
void func_020b400c();
void func_ov056_02224fe0();
void func_020a2660();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b7e0;

void func_ov056_02224cdc(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    var_r4  = 0;
    temp_r6 = arg0 + 0x1C;
    do {
        func_ov056_02224db0((s32) sp18, func_ov056_02224dbc(temp_r6, var_r4));
        temp_r7 = func_020a74d8((s32) sp18);
        func_02016c68((s32) sp18);
        if ((temp_r7 != 0) && (*(u8 *) func_ov056_02224dc4(arg0 + 0x36A, var_r4) == 0) &&
            (func_ov056_02224dc8(func_ov056_02224dbc(temp_r6, var_r4)) != 0)) {
            func_ov056_02224db0((s32) sp10, func_ov056_02224dbc(temp_r6, var_r4));
            func_ov056_02224dd0(arg0 + 0x374, (s32) sp10, 2, 1);
            func_02016c68((s32) sp10);
            func_ov056_02224db0((s32) sp8, func_ov056_02224dbc(temp_r6, var_r4));
            func_020b400c((s32) sp0, (s32) &data_021ec67c);
            func_ov056_02224fe0(arg0 + 0x374, (s32) sp8, (s32) sp0);
            func_020a2660((s32) sp0);
            func_02016c68((s32) sp8);
            *(s8 *) func_ov056_02224dc4(arg0 + 0x36A, var_r4) = 1;
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b7e0));
}
