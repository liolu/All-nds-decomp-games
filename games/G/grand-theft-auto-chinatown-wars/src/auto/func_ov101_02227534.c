/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov101_022275c0();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c0c8;

void func_ov101_02227534(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020a2e2c(1, 0);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r4 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r4 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020abcc4(sp8, &data_021ec67c);
        func_020a6cf8(sp20, sp8);
        func_020a6d30(sp10, sp20, 0, 0);
        func_02016c74(sp8);
        func_02016c74(sp10);
    }
    func_ov101_022275c0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c0c8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
