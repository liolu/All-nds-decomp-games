/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203cde0(); /* extern */

void *func_0203cf10(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r1;
    void *temp_r0;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x144);
    var_r1    = 0;
    switch (temp_r0_2) {                            /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            var_r1 = M2C_FIELD(arg0, s32 *, 0x14C) - arg1;
            break;
        case 0:                                         /* switch 1 */
            var_r1 = M2C_FIELD(arg0, s32 *, 0x14C);
            break;
    }
    func_0203cde0(arg0 + (M2C_FIELD(arg0, s16 *, 0x140) * 0x10), var_r1, arg1, arg2, arg3);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x144);
    temp_r0 = arg0 + (M2C_FIELD(arg0, s16 *, 0x140) * 0x10);
    switch (temp_r1) {                              /* switch 2; irregular */
        case 1:                                         /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) - arg1);
            break;
        case 0:                                         /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) + arg1);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (M2C_FIELD(arg0, s32 *, 0x150) + arg1);
    M2C_FIELD(arg0, s16 *, 0x140) = (s16) (M2C_FIELD(arg0, s16 *, 0x140) + 1);
    return temp_r0;
}
