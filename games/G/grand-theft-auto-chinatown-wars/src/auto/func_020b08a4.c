/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2d18();                   /* extern */
s32 func_020a4714();                       /* extern */
s32 func_020a471c();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b1cb8();              /* extern */
M2C_UNK func_020b1d8c();                    /* extern */
M2C_UNK func_020b79c4();              /* extern */
extern M2C_UNK data_02162308;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217d94;

void func_020b08a4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        if ((func_020a471c(&data_ov000_02217d94) != 0) && (func_020a4714(&data_ov000_02217d94) != 0)) {
            func_020a2d18(&data_ov000_02217d94);
        }
        func_020b1d8c(arg0, 1);
        func_020ada7c(&data_021ec67c, 0, 1);
        func_020abcc4(sp8, &data_021ec67c);
        func_020b79c4(sp8, 0xD);
        func_02016c74(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162308));
        func_020b1cb8(arg0, sp0);
        func_02002a58(sp0);
    }
}
