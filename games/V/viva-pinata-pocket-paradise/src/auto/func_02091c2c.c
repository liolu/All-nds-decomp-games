/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208abe0();         /* extern */
M2C_UNK func_0208af00();                    /* extern */
M2C_UNK func_0208c11c();               /* extern */
s32 func_0208d9bc();                   /* extern */
s32 func_02091b74();                                /* extern */
extern M2C_UNK data_020d6608;

s32 func_02091c2c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_02091b74();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0208c11c(arg0, temp_r0, arg1);
    func_0208af00(temp_r0, arg1);
    temp_r5 = func_0208d9bc(0xA, temp_r0, 0);
    func_0208abe0(&data_020d6608, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
