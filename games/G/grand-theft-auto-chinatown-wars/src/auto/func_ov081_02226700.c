/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020174f0();                                /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020abf08();                       /* extern */
s32 func_020acda0();             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov081_022271c8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228480;

void func_ov081_02226700(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020abcc4(sp0, &data_021ec67c);
    if ((func_020a74d8(sp0) == 0) && (func_020acda0(&data_021ec67c, 7, 1) == 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp0);
    if ((var_r4 != 0) && (func_020abf08(&data_021ec67c) != 0)) {
        func_ov081_022271c8(arg0);
        if (func_020174f0() != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228480));
        }
    }
}
