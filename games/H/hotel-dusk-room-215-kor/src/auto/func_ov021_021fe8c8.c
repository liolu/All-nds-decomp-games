#include "m2c.h"

s32 _fadd();
s32 func_0202624c();
void func_02027698();
s32 func_02026ed4();
s32 func_02082270();
extern M2C_UNK data_0210c074;
s32 func_ov021_021fe8c8(void *arg0) {
    s16 temp_r0;
    s32 var_r4;
    var_r4 = 0;
    if ((*((s16 *) (((s8 *) arg0) + 0x2B0))) == 3) {
        *((s32 *) (((s8 *) arg0) + 0x304)) =
            func_0202624c((s32) (arg0 + 0xC), _fadd(0x3C23D70A, *((s32 *) (((s8 *) arg0) + 0x304))), 0, 0x3F000000);
    }
    temp_r0 = *((s16 *) (((s8 *) arg0) + 0x2AE));
    switch (temp_r0) {
        case 0:
            *((s16 *) (((s8 *) arg0) + 0x2AE)) = 1;
            func_02027698((s32) (arg0 + 0xC), 0x3C);
            func_02026ed4((s32) (arg0 + 0xC), -1);
            break;

        case 1:
            if (func_02082270((s32) (&data_0210c074), 0) != 0) {
                if ((*((s16 *) (((s8 *) arg0) + 0x2B0))) == (-1)) {
                    var_r4 = 2;
                } else {
                    *((s16 *) (((s8 *) arg0) + 0x2AE)) = 0;
                    if (!((*((s16 *) (((s8 *) arg0) + 0x2B0))) != 3)) {
                        *((s16 *) (((s8 *) arg0) + 0x2AC)) = 2;
                        *((s32 *) (((s8 *) arg0) + 0x300)) = 1;
                    } else {
                        *((s16 *) (((s8 *) arg0) + 0x2AC)) = 5;
                        *((s32 *) (((s8 *) arg0) + 0x300)) = 0;
                    }
                }
            }
            break;
    }

    return var_r4;
}
