/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02055878();                 /* extern */
M2C_UNK func_02055888();                 /* extern */
M2C_UNK func_02055a3c();                      /* extern */
s32 func_020cf828();               /* extern */
s32 func_020d8f74();               /* extern */
s32 func_020d9300();                        /* extern */
s32 func_020deee8();                         /* extern */
extern M2C_UNK data_0213a1f8;

void func_02061ce0(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 0) & 1) {
        func_02055a3c(arg1);
    }
    M2C_FIELD(arg1, s32 *, 8)   = arg0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    func_02055888(arg1, M2C_FIELD(arg2, s32 *, 0));
    if (M2C_FIELD(arg2, s32 *, 0x20) & 1) {
        temp_r0 = func_020d8f74(M2C_FIELD(&data_0213a1f8, s32 *, 4), M2C_FIELD(arg2, s32 *, 4), 5);
        if (temp_r0 >= 0) {
            temp_r4   = func_020d9300(M2C_FIELD(&data_0213a1f8, s32 *, 4), temp_r0);
            temp_r0_2 = func_020deee8(0x14);
            var_r1    = temp_r0_2;
            if (var_r1 != 0) {
                var_r1 = func_020cf828(temp_r0_2, temp_r4, 9);
            }
            func_02055878(arg1, var_r1);
        } else {
            func_02055878(arg1, 0);
        }
    } else {
        func_02055878(arg1, 0);
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 1);
}
