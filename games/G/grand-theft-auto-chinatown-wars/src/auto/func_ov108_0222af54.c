/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f4c();                       /* extern */
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b787c();                       /* extern */
M2C_UNK func_020b8bb8();        /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
M2C_UNK func_ov108_0222b058();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222df68;
extern M2C_UNK data_ov108_0222df88;
extern M2C_UNK data_ov108_0222dfa8;
extern M2C_UNK data_ov108_0222dfc8;

void func_ov108_0222af54(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_ov108_022276cc(sp38, arg0 + 0x2C);
    if (func_020b787c(sp38) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp38);
    if (var_r5 != 0) {
        func_020a8454(&data_021ec7a8);
        func_ov108_0222b058(arg0 + 0x2C);
        func_ov108_022276cc(sp30, arg0 + 0x2C);
        temp_r5 = func_020a6f4c(sp30);
        func_02016c74(sp30);
        if (temp_r5 != 0) {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov108_0222dfc8));
            func_020b61e8(&data_021ebfe2, 0x5A, sp28);
            func_02002a58(sp28);
        }
    } else {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov108_0222dfa8));
        func_020ace08(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_ov108_022276cc(sp18, arg0 + 0x2C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222df88));
        func_020b8bb8(sp18, sp10);
        func_02002a58(sp10);
        func_02016c74(sp18);
        func_ov108_022276cc(sp8, arg0 + 0x2C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222df68));
        func_020a76a8(sp8, sp0);
        func_02002a58(sp0);
        func_02016c74(sp8);
    }
}
