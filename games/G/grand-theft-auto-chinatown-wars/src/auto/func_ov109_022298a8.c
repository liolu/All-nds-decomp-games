/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
extern M2C_UNK data_ov109_0222f5a0;

void func_ov109_022298a8(void *arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x104) == 0) {
        func_ov109_022260bc(spC, arg0 + 0x1C);
        temp_r4 = func_020a74d8(spC);
        func_02016c68(spC);
        if (temp_r4 != 0) {
            func_ov109_022260bc(sp0, arg0 + 0x1C);
            func_020a6cf8(sp14, sp0);
            func_020a2998(sp20, sp14, arg1);
            func_020a2990(sp8, sp20);
            if (func_020a22f4(sp8) <= 0x1e) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            func_02016c68(sp0);
            if (var_r4 != 0) {
                M2C_FIELD(arg0, u8 *, 0x104) = 1U;
                func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f5a0));
            }
        }
    }
}
