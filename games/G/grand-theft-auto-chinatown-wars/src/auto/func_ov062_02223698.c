/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov062_02222bc0();
s32 func_ov062_0222370c();
s32 func_020a74d8();
s32 func_ov062_02223714();
void func_020af480();
extern M2C_UNK data_ov062_02228e80;

void func_ov062_02223698(void *arg0) {
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r5;

    *(s8 *) func_ov062_02222bc0(arg0 + 0x48, 0) = 1;
    var_r5                                      = 0;
    temp_r4                                     = arg0 + 0x94;
    temp_r6                                     = arg0 + 0x6C;
    do {
        if (func_020a74d8(func_ov062_0222370c(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_0222370c(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        if (func_020a74d8(func_ov062_02223714(temp_r6, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_02223714(temp_r6, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 5);
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02228e80));
    }
}
