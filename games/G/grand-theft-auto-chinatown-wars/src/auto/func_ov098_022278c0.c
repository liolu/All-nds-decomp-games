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
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov098_02227954(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e2c0;
extern M2C_UNK data_ov098_0222e2c8;

void func_ov098_022278c0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020ada7c(&data_021ec67c, 0, 1);
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 0);
        func_02016c74(sp10);
        func_020ad0d0(&data_021ec67c, 1, 0, 1);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e2c8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e2c0));
    func_ov098_02227954(arg0 + 0x104, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
