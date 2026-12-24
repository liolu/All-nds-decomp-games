/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov067_022223ac();        /* extern */
M2C_UNK func_ov067_022223b8();                   /* extern */
extern M2C_UNK data_ov067_02226c48;

void func_ov067_0222236c(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov067_022223ac(sp0, arg0 + 0x6D4);
    temp_r5 = func_020a74d8(sp0);
    func_02016c68(sp0);
    if (temp_r5 != 0) {
        func_ov067_022223b8(arg0 + 0x6D4);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226c48));
}
