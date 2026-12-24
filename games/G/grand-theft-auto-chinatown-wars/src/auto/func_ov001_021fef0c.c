/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021fe628();                   /* extern */
s32 func_ov001_021fef60();             /* extern */
s32 func_ov001_021ff0a4();             /* extern */
s32 func_ov001_021ff180();             /* extern */

s32 func_ov001_021fef0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov001_021fe628(2);
            return func_ov001_021fef60(arg1, arg2, arg3);
        case 1:
            func_ov001_021fe628(3);
            return func_ov001_021ff0a4(arg1, arg2, arg3);
        case 2:
            func_ov001_021fe628(5);
            return func_ov001_021ff180(arg1, arg2, arg3);
        default:
            return -1;
    }
}
