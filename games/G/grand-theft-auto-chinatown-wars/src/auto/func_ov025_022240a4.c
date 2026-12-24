/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();               /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02225238;

void func_ov025_022240a4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x448) == 0)) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = 0;
        var_r4 = 1;
        if (func_020a74d8(sp8) != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            var_r6 = 1;
            if (func_020a2a14(sp0, arg0 + 0x1C) == 0) {
                var_r4 = 0;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp0);
        }
        func_02016c74(sp8);
        if (var_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 0x448) = 5;
            func_020af480(arg0, *(PAIR8 *) (&data_ov025_02225238));
        }
    }
}
