/* compiler: 1.2/sp4 */
#include "m2c.h"

s64 func_0202f368();
s32 func_0206e764();
s32 func_0202b024();
s32 func_0202b014();
M2C_UNK func_0202b1a0();
M2C_UNK func_0202c03c();
extern s32 *data_0210fec0;
extern s32 data_0210fed0[];
extern M2C_UNK data_0210ff90;
s32 func_0204be00(void) {
    s32 temp_r7;
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r2;
    s64 new_var;
    s32 temp_r5;
    s64 temp_ret;
    s32 temp_r0_2;
    s32 temp_r1;
    temp_ret  = func_0202f368();
    temp_r0_2 = (s32) temp_ret;
    new_var   = temp_ret;
    func_0206e764(temp_r0_2, (s32) (new_var >> 32));
    temp_r2 = *((s32 *) (((s8 *) temp_r0_2) + 0x20));
    temp_r5 = 1;
    temp_r5 = ((temp_r2 - temp_r5) % (*data_0210fec0)) + 7;
    if (0x80 & (*(*((s32 **) (((s8 *) temp_r0_2) + 0x1C))))) {
        *((s32 *) (((s8 *) temp_r0_2) + 0x10)) = 1;
        return 1;
    }
    temp_r0_3 = *((s32 *) (((s8 *) temp_r0_2) + 0x24));
    if (temp_r0_3 < 0x14) {
        *((s32 *) (((s8 *) temp_r0_2) + 0x24)) += 1;
        temp_r0 = *((s32 *) (((s8 *) temp_r0_2) + 0x24));
        if (temp_r0 != 0x14) {
            return temp_r0;
        }
        temp_r1 = data_0210fed0[temp_r5];
        temp_r7 = *((s16 *) (((s8 *) temp_r1) + 6));
        temp_r2 = *((s16 *) (((s8 *) temp_r1) + 8));
        func_0202b1a0((M2C_UNK *) (((s8 *) data_0210fed0) + (temp_r5 * 4)));
        data_0210fed0[temp_r5] = func_0202b024(3, &data_0210ff90, 0, -1, 0);
        temp_r8                = data_0210fec0;
        func_0202c03c(data_0210fed0[temp_r5],
                      *((s32 *) (((s8 *) (&temp_r8[((*((s32 *) (((s8 *) temp_r0_2) + 0x20))) - 1) % (*temp_r8)])) + 4)));
        return func_0202b014(data_0210fed0[temp_r5], temp_r7, temp_r2, 1);
    }
    *((s32 *) (((s8 *) temp_r0_2) + 0x10)) = 1;
    return 1;
}
