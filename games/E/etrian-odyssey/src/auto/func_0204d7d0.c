#include "m2c.h"

M2C_UNK func_02017454(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017e8c(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_02018e98(s32, M2C_UNK);                    /* extern */

void func_0204d7d0(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0x8002;
    var_r5 = 0;
    switch (arg3) {                                 /* irregular */
        case 1:
            var_r5 = arg4;
            var_r4 = 0xA002;
            break;
        case 0:
            var_r5 = 0 - func_02018e98(M2C_FIELD(arg2, s32 *, 0x14), 3);
            break;
    }
    temp_r2 = M2C_FIELD(arg2, s32 *, 0x10);
    temp_r0 = M2C_FIELD(arg2, s32 *, 0xC);
    func_02017454(temp_r0, temp_r0, temp_r2, temp_r2);
    func_02017e8c(var_r4, M2C_FIELD(arg2, s32 *, 0x14), (arg0 - 1) + M2C_FIELD(arg2, s32 *, 0),
                  var_r5 + (arg1 + M2C_FIELD(arg2, s32 *, 4)), 0xC8, func_02018e98(M2C_FIELD(arg2, s32 *, 0x14), 3), arg5);
    if (arg4 != 0) {
        if ((arg3 == 1) && (temp_r1 = M2C_FIELD(arg2, s32 *, 0x14), (temp_r1 == 0x4B4))) {
            func_02017e8c(var_r4, temp_r1, (arg0 - 1) + M2C_FIELD(arg2, s32 *, 0),
                          (var_r5 + (arg1 + M2C_FIELD(arg2, s32 *, 4))) - arg4, 0xC8, arg4 + 1, arg5);
        }
    }
    func_0201748c();
}
