/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov010_02224440;
extern M2C_UNK data_ov010_02224448;

void func_ov010_022219e0(s32 arg0) {
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abcc4(sp0, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a74d8(sp0) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    if (var_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224448));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224440));
}
