/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, s32, s32);                 /* extern */
M2C_UNK MI_CpuFill8(s32, M2C_UNK, s32);             /* extern */
M2C_UNK func_02021338(s32, s32, s32);               /* extern */
M2C_UNK func_ov123_02079220(s32, s32, s32);         /* extern */
M2C_UNK func_ov123_020793f0(s32, s32, s32, s32);    /* extern */
s32 func_ov123_020794f4(s32, s32, s32);             /* extern */
M2C_UNK func_ov123_020795a4(s32, s32, s32, s32);    /* extern */
M2C_UNK func_ov123_02079718(s32, s32, s32, s32);    /* extern */

void func_ov123_02078bd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_r8;
    s32 temp_r0;
    s32 temp_r7;

    temp_r7 = arg3 * 2;
    MI_CpuCopy8(arg0, arg1, temp_r7);
    if (arg2 == 1) {
        func_ov123_02079220(arg0, arg1, arg3);
    } else if (arg2 != 0) {
        func_ov123_020793f0(arg0, arg1, arg2, arg3);
    }
    func_ov123_020793f0(arg7, arg0, arg6, arg4);
    temp_r8 = (arg3 - arg4) * 2;
    MI_CpuFill8(arg7 + (arg4 * 2), 0, temp_r8);
    func_ov123_020793f0(arg8, arg7, arg5, arg3);
    func_ov123_02079718(arg0, arg0, arg8, arg3);
    func_02021338(arg0, arg0 + (arg4 * 2), temp_r8);
    MI_CpuFill8((arg0 + (arg3 * 2)) - (arg4 * 2), 0, arg4 * 2);
    temp_r0 = func_ov123_020794f4(arg0, arg5, arg3);
    switch (temp_r0) {                              /* irregular */
        case 0:
            MI_CpuFill8(arg0, 0, temp_r7);
            return;
        case 1:
            func_ov123_020795a4(arg0, arg0, arg5, arg3);
            return;
    }
}
