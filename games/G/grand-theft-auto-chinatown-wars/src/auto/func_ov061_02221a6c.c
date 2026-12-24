/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2290();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7c58();        /* extern */
M2C_UNK func_ov061_02221ad0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_02223560;

void func_ov061_02221a6c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_020af454();
    func_020abcc4(sp4, &data_021ec67c);
    temp_r4 = func_020a74d8(sp4);
    func_02016c74(sp4);
    if (temp_r4 != 0) {
        func_020abcc4(spC, &data_021ec67c);
        func_020b7c58(sp0, spC);
        if (func_020a2290(sp0, 5) != 0) {
            func_ov061_02221ad0(arg0);
        }
        func_02016c74(spC);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov061_02223560));
}
