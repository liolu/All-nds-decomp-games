/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020abcc4();              /* extern */
s32 func_020acb10();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov073_0222d75c();                      /* extern */
M2C_UNK func_ov073_0222d840();              /* extern */
extern M2C_UNK data_ov073_02230b30;
extern M2C_UNK data_ov073_02230ec8;

s32 func_ov073_0222d6d8(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov073_0222d75c();
    func_020abc28(arg0 + 0x1C, arg1);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020acb10(arg1) == 0) {
            func_ov073_0222d840(arg0, 0);
        } else {
            func_ov073_0222d840(arg0, 1);
        }
        func_020abcc4(sp0, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp0);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230ec8));
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b30));
        }
        return 1;
    }
    return 0;
}
