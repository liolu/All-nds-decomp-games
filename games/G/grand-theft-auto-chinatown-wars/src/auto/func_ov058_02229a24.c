/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov058_02227548();
void func_ov058_02228980();
s32 func_020a74d8();
s32 func_020a6f30();
void func_02016c68();
void func_01fff558();
void func_ov058_02228ff8();
void func_02002a58();
s32 func_ov058_02227570();
extern M2C_UNK data_ov058_0222d850;
extern M2C_UNK data_ov058_0222d858;

void func_ov058_02229a24(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;
    s32 var_r4_2;
    s32 var_r7_2;
    s32 var_r6_2;

    var_r4 = 0;
    do {
        func_ov058_02228980((s32) sp28, func_ov058_02227548(arg0 + 0x1074, var_r4));
        var_r7 = 0;
        var_r6 = 0;
        if (func_020a74d8((s32) sp28) != 0) {
            func_ov058_02228980((s32) sp20, func_ov058_02227548(arg0 + 0x1074, var_r4));
            var_r7 = 1;
            if (func_020a6f30((s32) sp20) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68((s32) sp20);
        }
        func_02016c68((s32) sp28);
        if (var_r6 != 0) {
            func_01fff558((s32) sp18, arg0, *(PAIR8 *) (&data_ov058_0222d858));
            func_ov058_02228ff8(func_ov058_02227548(arg0 + 0x1074, var_r4), (s32) sp18);
            func_02002a58((s32) sp18);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov058_02228980((s32) sp10, func_ov058_02227570(arg0 + 0x1394, var_r4_2));
        var_r7_2 = 0;
        var_r6_2 = 0;
        if (func_020a74d8((s32) sp10) != 0) {
            func_ov058_02228980((s32) sp8, func_ov058_02227570(arg0 + 0x1394, var_r4_2));
            var_r7_2 = 1;
            if (func_020a6f30((s32) sp8) != 0) {
                var_r6_2 = 1;
            }
        }
        if (var_r7_2 != 0) {
            func_02016c68((s32) sp8);
        }
        func_02016c68((s32) sp10);
        if (var_r6_2 != 0) {
            func_01fff558((s32) sp0, arg0, *(PAIR8 *) (&data_ov058_0222d850));
            func_ov058_02228ff8(func_ov058_02227570(arg0 + 0x1394, var_r4_2), (s32) sp0);
            func_02002a58((s32) sp0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
}
