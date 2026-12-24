/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d58();              /* extern */
M2C_UNK func_02136d00();         /* extern */
M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50(); /* extern */
s32 func_0213cd68();                   /* extern */
extern M2C_UNK data_021fc960;

s32 func_0213e6f4(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 var_r0;

    var_r0 = func_0213cd68(2, 7, 9);
    if (var_r0 == 0) {
        if (arg1 == 0) {
            return 6;
        }
        if (arg2 > 0x70U) {
            return 6;
        }
        func_02136d00(arg1, &data_021fc960, arg2);
        func_02135d58(&data_021fc960, arg2);
        func_0213cc04(0x18, arg0);
        var_r0 = func_0213cc50(0x18, 5, &data_021fc960, arg2, arg3, (s32) arg4, (s32) arg5);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
