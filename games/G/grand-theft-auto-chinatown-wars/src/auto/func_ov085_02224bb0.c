/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020acfa4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov085_02224c28();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229a68;

void func_ov085_02224bb0(void *arg0) {
    s32 sp0[2];
    void *temp_r4;
    s32 var_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) > 0) {
        var_r5  = 0;
        temp_r4 = arg0 + 0x38;
        do {
            func_ov085_02224c28(temp_r4, var_r5);
            if (func_020a74d8() != 0) {
                func_ov085_02224c28(temp_r4, var_r5);
                if (func_020a6f30() != 0) {
                    func_020acfa4(func_ov085_02224c28(temp_r4, var_r5), -1);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229a68));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
