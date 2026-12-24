#include "m2c.h"

M2C_UNK func_02017454(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017e8c(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02017f28(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_02018e98(s32, M2C_UNK);                    /* extern */

void func_0204d688(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r2_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg2, u8 *, 8);
    var_r5  = 0;
    var_r6  = 0;
    var_r4  = 2;
    switch (temp_r2) {                              /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            var_r4 = 0x1002;
            break;
        case 0:                                         /* switch 1 */
            var_r5 = 0 - func_02018e98(M2C_FIELD(arg2, s32 *, 0x14), 2);
            break;
    }
    switch (arg3) {                                 /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            var_r6 = 0 - func_02018e98(M2C_FIELD(arg2, s32 *, 0x14), 3);
            break;
        case 1:                                         /* switch 2 */
            var_r6 = arg4;
            if (var_r4 == 2) {
                var_r4 = 0x2002;
            } else {
                var_r4 = 0x4002;
            }
            break;
    }
    temp_r2_2 = M2C_FIELD(arg2, s32 *, 0x10);
    temp_r0   = M2C_FIELD(arg2, s32 *, 0xC);
    func_02017454(temp_r0, temp_r0, temp_r2_2, temp_r2_2);
    func_02017f28(var_r4, M2C_FIELD(arg2, s32 *, 0x14), var_r5 + (arg0 + M2C_FIELD(arg2, s32 *, 0)),
                  var_r6 + (arg1 + M2C_FIELD(arg2, s32 *, 4)), 0x3F800000, 0, arg5);
    if ((arg4 != 0) && (arg3 == 1)) {
        func_02017e8c(var_r4 | 0x8000, M2C_FIELD(arg2, s32 *, 0x14) + 2, var_r5 + (arg0 + M2C_FIELD(arg2, s32 *, 0)),
                      (var_r6 + (arg1 + M2C_FIELD(arg2, s32 *, 4))) - arg4, func_02018e98(M2C_FIELD(arg2, s32 *, 0x14) + 2, 2),
                      arg4, arg5);
    }
    func_0201748c();
}
