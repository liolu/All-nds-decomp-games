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
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov055_02225344();                   /* extern */
s32 func_ov055_02225444();                          /* extern */
extern M2C_UNK data_ov055_0222caf8;

void func_ov055_02228310(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov055_02225444() != 0) {
        func_020af454(arg0);
        func_020abcc4(sp8, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222caf8));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov055_02225344(arg0);
    }
}
