#include "m2c.h"

M2C_UNK func_0201b39c();                    /* extern */
M2C_UNK func_0203c214();                            /* extern */
s32 func_0203c2cc();                         /* extern */
M2C_UNK func_0203c330();           /* extern */
s32 func_0203c874();                  /* extern */
extern M2C_UNK data_020cf710;

s32 func_0203c3c8(M2C_UNK arg0, s32 arg1, s32 *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0203c214();
    temp_r0_2 = func_0203c2cc(arg0);
    temp_r0   = func_0203c874(temp_r0_2, &data_020cf710);
    func_0203c330(arg0, temp_r0_2, temp_r0);
    func_0201b39c(temp_r0, temp_r0_2);
    *arg2 = temp_r0_2;
    return temp_r0;
}
