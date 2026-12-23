/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205efc8();                        /* extern */
s32 func_02063bf4();                                /* extern */
s32 func_020641a0();                                /* extern */
s32 func_0206eaac();                        /* extern */
M2C_UNK func_0206eb04();                    /* extern */
M2C_UNK func_02092d60();               /* extern */
extern M2C_UNK data_020c44cc;

void func_020642b0(s32 arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(&data_020c44cc, void **, 0xC) != NULL) && (func_020641a0() != 0) && (func_02063bf4() != 0)) {
        temp_r0 = func_0205efc8(func_02063bf4(), arg0);
        if ((temp_r0 != 0) && (temp_r0 != -1) &&
            (func_0206eaac(M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 4), temp_r0) != 0)) {
            func_0206eb04(M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 4), temp_r0);
        }
    }
    func_02092d60(arg0, 0, 0xC);
}
