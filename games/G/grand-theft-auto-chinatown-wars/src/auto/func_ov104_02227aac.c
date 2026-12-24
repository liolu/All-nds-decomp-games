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
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov104_02227a4c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222bc48;

void func_ov104_02227aac(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_ov104_02227a4c(arg0 + 0x1810, 1, 0xD, -1, 0xF, 0x64, 0x32, 1);
        func_ov104_02227a4c(arg0 + 0x1810, 2, 0xD, -1, 0xF, 0x64, 0x32, 1);
        func_ov104_02227a4c(arg0 + 0x1810, 3, 0xD, -1, 0xF, 0x64, 0x32, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bc48));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
