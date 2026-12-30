/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, s32, s32);                 /* extern */
M2C_UNK MI_CpuFill8(s32, M2C_UNK, s32);             /* extern */
M2C_UNK memmove(s32, s32, s32);               /* extern */
M2C_UNK CPSi_big_sqr(s32, s32, s32);         /* extern */
M2C_UNK CPSi_big_mult(s32, s32, s32, s32);    /* extern */
s32 CPSi_big_compare(s32, s32, s32);             /* extern */
M2C_UNK CPSi_big_sub(s32, s32, s32, s32);    /* extern */
M2C_UNK CPSi_big_add(s32, s32, s32, s32);    /* extern */

void CPSi_big_montmult(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_r8;
    s32 temp_r0;
    s32 temp_r7;

    temp_r7 = arg3 * 2;
    MI_CpuCopy8(arg0, arg1, temp_r7);
    if (arg2 == 1) {
        CPSi_big_sqr(arg0, arg1, arg3);
    } else if (arg2 != 0) {
        CPSi_big_mult(arg0, arg1, arg2, arg3);
    }
    CPSi_big_mult(arg7, arg0, arg6, arg4);
    temp_r8 = (arg3 - arg4) * 2;
    MI_CpuFill8(arg7 + (arg4 * 2), 0, temp_r8);
    CPSi_big_mult(arg8, arg7, arg5, arg3);
    CPSi_big_add(arg0, arg0, arg8, arg3);
    memmove(arg0, arg0 + (arg4 * 2), temp_r8);
    MI_CpuFill8((arg0 + (arg3 * 2)) - (arg4 * 2), 0, arg4 * 2);
    temp_r0 = CPSi_big_compare(arg0, arg5, arg3);
    switch (temp_r0) {                              /* irregular */
        case 0:
            MI_CpuFill8(arg0, 0, temp_r7);
            return;
        case 1:
            CPSi_big_sub(arg0, arg0, arg5, arg3);
            return;
    }
}
