/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov069_02224ad4();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_022278a8;

void func_ov069_02224a4c(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;

    func_020af454();
    func_020a1ac4(func_020a1988(0), 0x5A, 1);
    func_020a22a0(func_020a1988(0), 0xF, 1, 0);
    func_ov069_02224ad4(arg0, 0);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r4 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020a7004(sp18, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c74(sp18);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_022278a8));
}
