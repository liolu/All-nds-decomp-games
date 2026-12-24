/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2b3c();
s32 func_020a4e98();
void func_020b2b0c();
extern M2C_UNK data_021ebff0;

s32 func_ov053_022225b4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r5;

    var_r5 = 0xEF;
    if (((arg2 != 0) || (M2C_FIELD(arg0, u8 *, 0x1C) == 0)) && ((arg3 != 0) || (func_020b2b3c(&data_021ebff0, arg1) == 0))) {
        switch (arg1) {                             /* irregular */
            case 4:
                var_r5 = 0xF3;
                break;
            case 5:
                var_r5 = 0xF4;
                break;
            case 6:
                var_r5 = 0xF5;
                break;
            case 7:
                var_r5 = 0x102;
                break;
            case 19:
                var_r5 = 0x12A;
                break;
            case 20:
                var_r5 = 0x12B;
                break;
        }
        if (var_r5 == 0xEF) {
            return 0;
        }
        if (func_020a4e98(arg0, var_r5, arg2, arg4, 1) != 0) {
            func_020b2b0c(&data_021ebff0, arg1, 1);
            return 1;
        }
    }
    return 0;
}
