/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov104_02227a4c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222bc50;

void func_ov104_022279a0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    func_020abcc4(sp18, &data_021ec67c);
    if (func_020a74d8(sp18) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp18);
    if (var_r5 != 0) {
        func_ov104_02227a4c(arg0 + 0x1810, 1, 5, -1, 0x1E, 0x14, 0x28, 1);
        func_ov104_02227a4c(arg0 + 0x1810, 2, 8, -1, 0x23, 0x28, 0x23, 1);
        func_ov104_02227a4c(arg0 + 0x1810, 3, 5, -1, 0x1E, 0x14, 0x28, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bc50));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
