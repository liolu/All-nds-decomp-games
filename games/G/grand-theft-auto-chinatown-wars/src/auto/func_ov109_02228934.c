/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov109_02225878();                       /* extern */
M2C_UNK func_ov109_02226928();        /* extern */
extern M2C_UNK data_ov109_0222ec08;
extern M2C_UNK data_ov109_0222f5d8;

void func_ov109_02228934(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov109_02225878(arg0 + 0x1C) != 0) {
        func_ov109_02226928(sp0, arg0 + 0x1C);
        temp_r4 = func_020a74f0(sp0);
        func_02016c68(sp0);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ec08));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f5d8));
    }
}
