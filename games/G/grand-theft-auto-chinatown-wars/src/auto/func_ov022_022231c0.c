/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_ov022_0222a7b8;
extern M2C_UNK data_ov022_0222a7c0;

void func_ov022_022231c0(s32 arg0) {
    s32 sp0[2];
    s32 var_r5;

    if (func_ov022_02225484() != 0) {
        func_020abcc4(sp0, arg0 + 0x1C);
        if (func_020a74d8(sp0) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp0);
        if (var_r5 != 0) {
            if (func_020a74d8(arg0 + 0x134) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7c0));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7b8));
        }
    }
}
