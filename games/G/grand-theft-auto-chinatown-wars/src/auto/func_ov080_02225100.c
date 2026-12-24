/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov080_02223e4c();        /* extern */
s32 func_ov080_02223e58();               /* extern */
M2C_UNK func_ov080_022250b8();        /* extern */
extern M2C_UNK data_ov080_02229198;

void func_ov080_02225100(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x710) > 0) {
        do {
            func_ov080_02223e4c(sp8, func_ov080_02223e58(arg0 + 0x2E8, var_r4));
            temp_r6 = func_020a74d8(sp8);
            func_02016c68(sp8);
            if (temp_r6 != 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229198));
                func_ov080_022250b8(func_ov080_02223e58(arg0 + 0x2E8, var_r4), sp0);
                func_02002a58(sp0);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x710));
    }
}
