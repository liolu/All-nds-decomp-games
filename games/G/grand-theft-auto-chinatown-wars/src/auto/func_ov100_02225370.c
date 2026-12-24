/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_ov100_02224e9c();        /* extern */
extern M2C_UNK data_ov100_022291d0;

void func_ov100_02225370(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov100_02224e9c(sp18, arg0 + 0x2C);
    temp_r5 = func_020a74d8(sp18);
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_ov100_02224e9c(sp10, arg0 + 0x2C);
        temp_r5_2 = func_020a6f30(sp10);
        func_02016c68(sp10);
        if (temp_r5_2 != 0) {
            func_ov100_02224e9c(sp8, arg0 + 0x2C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_022291d0));
            func_020a75c0(sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(sp8);
        }
    }
}
