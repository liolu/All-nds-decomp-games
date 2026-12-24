/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
s32 func_020174f0();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
s32 func_020a74d8();
M2C_UNK func_020a7770();
s32 func_020aa570();
s32 func_020aa5f0();
M2C_UNK func_020abcc4();
M2C_UNK func_020b61e8();
M2C_UNK func_ov055_02228140();
s32 func_ov055_022281b0();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c960;
extern M2C_UNK data_ov055_0222c968;
extern M2C_UNK data_ov055_0222c970;
void func_ov055_02228040(s32 arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 *new_var;
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    PAIR8 *new_var2;
    s32 var_r4;
    if (func_ov055_022281b0() == 0) {
        if (func_020aa570(arg0 + 0x4E44) != 0) {
            func_020a6b2c(sp24, &data_021ec67c);
            func_02001970(sp20, 0x1000);
            temp_r4 = func_020aa5f0(arg0 + 0x4E44, sp24, new_var = sp20);
            func_020a6bcc(sp24);
            if (temp_r4 != 0) {
                temp_r4 = 0;
                var_r4  = 0;
                if (func_020174f0(0x10E) != 0) {
                    func_020abcc4(sp18, &data_021ec67c);
                    temp_r4 = 1;
                    if (func_020a74d8(sp18) == 0) {
                        var_r4 = 1;
                    }
                }
                if (temp_r4 != 0) {
                    func_02016c74(sp18);
                }
                if (var_r4 != 0) {
                    func_ov055_02228140(arg0);
                    return;
                }
                func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov055_0222c970)));
                func_020b61e8(&data_021ebfe2, 2, sp10);
                func_02002a58(sp10);
                return;
            }
            func_01fff558(sp8, arg0, *(new_var2 = &(*((PAIR8 *) (&data_ov055_0222c968)))));
            func_020a7770(&data_021ec67c, arg0 + 0x4E44, sp8);
            func_02002a58(sp8);
        }
    } else {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov055_0222c960)));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
