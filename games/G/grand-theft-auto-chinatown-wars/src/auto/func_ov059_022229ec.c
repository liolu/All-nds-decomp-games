/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc14();
s32 func_ov059_022248f8();
void func_02016c68();
void func_020abcc4();
s32 func_ov059_022248d8();
void func_02016c74();
s32 func_020abe58();
void func_020ad988();
s32 func_ov059_02222ba8();
void func_ov059_022210b4();
s32 func_ov059_02222bb0();
s32 func_020a74d8();
void func_020a72ac();
s32 func_ov059_02222bb8();
void func_ov059_0222468c();
s32 func_ov059_02222bc0();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229ac8;
extern M2C_UNK data_ov059_02229ad0;
extern M2C_UNK data_ov059_02229d38;

void func_ov059_022229ec(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 temp_r6;
    s32 var_r4;
    s32 temp_r4_2;
    s32 temp_r4;

    func_020abc14(sp28, arg0 + 0x300);
    temp_r4 = func_ov059_022248f8(arg0, sp28);
    func_02016c68(sp28);
    if (temp_r4 != 0) {
        func_020abcc4(sp20, arg0 + 0x300);
        temp_r4_2 = func_ov059_022248d8(arg0, sp20);
        func_02016c74(sp20);
        if (temp_r4_2 != 0) {
            func_020abcc4(sp18, arg0 + 0x300);
            func_020abe58(&data_021ec67c, sp18, 0, 0);
            func_02016c74(sp18);
        }
    }
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    sp4     = arg0;
    var_r4  = 0;
    temp_r6 = arg0 + 0x6C;
    sp4     = arg0 + 0x84;
    temp_r7 = arg0 + 0x54;
    do {
        func_ov059_022210b4(func_ov059_02222ba8(arg0 + 0x580, var_r4));
        if (func_020a74d8(func_ov059_02222bb0(arg0 + 0x568, var_r4)) != 0) {
            func_020a72ac(func_ov059_02222bb0(arg0 + 0x568, var_r4), 0);
        }
        if (func_020a74d8(func_ov059_02222bb8(arg0 + 0x550, var_r4)) != 0) {
            func_020a72ac(func_ov059_02222bb8(arg0 + 0x550, var_r4), 0);
        }
        func_ov059_022210b4(func_ov059_02222ba8(sp4, var_r4));
        if (func_020a74d8(func_ov059_02222bb0(temp_r6, var_r4)) != 0) {
            func_020a72ac(func_ov059_02222bb0(temp_r6, var_r4), 0);
        }
        if (func_020a74d8(func_ov059_02222bb8(temp_r7, var_r4)) != 0) {
            func_020a72ac(func_ov059_02222bb8(temp_r7, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_ov059_0222468c(arg0);
    temp_r4_3              = func_ov059_02222bc0(arg0 + 0x2B8, 3);
    *(M2C_UNK *) temp_r4_3 = func_020af6c4(arg0, &data_ov059_02229d38, 0);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov059_02229ad0));
    func_020af7a4(arg0, *(s32 *) func_ov059_02222bc0(arg0 + 0x2B8, 3), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov059_02229ac8));
    func_020af7a4(arg0, *(s32 *) func_ov059_02222bc0(arg0 + 0x2B8, 3), 0x1C, sp8);
    func_02002a58(sp8);
}
