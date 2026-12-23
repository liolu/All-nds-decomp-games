/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205496c();                             /* extern */
M2C_UNK func_02089414();                    /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
s32 func_0208dc34();                                /* extern */
M2C_UNK func_0208dc68();                         /* extern */
M2C_UNK func_0208dc74();                         /* extern */
extern u16 data_020ac56c;
extern M2C_UNK data_020cbeac;

s32 func_02054a4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r4;

    var_r4                                 = arg3;
    M2C_FIELD(&data_020cbeac, s32 *, 0x10) = 1;
    sp0                                    = func_0208a024();
    if (func_0205496c(M2C_FIELD(&data_020cbeac, s32 *, 0)) != 0) {
        func_0208dc68(data_020ac56c);
        if (var_r4 > 0) {
        loop_2:
            if (M2C_FIELD(&data_020cbeac, s32(**)(s32, s32, s32), 0x14)(arg0, arg1, arg2) == 0) {
                var_r4 -= 1;
                if (var_r4 > 0) {
                    goto loop_2;
                }
            }
        }
        M2C_FIELD(&data_020cbeac, s32 *, 0x10) = func_0208dc34();
        func_0208dc74(data_020ac56c);
    }
    if (M2C_FIELD(&data_020cbeac, s32 *, 0x10) == 0) {
        func_02089414(arg1, arg2);
    }
    func_0208a038(sp0);
    if (M2C_FIELD(&data_020cbeac, s32 *, 0x10) == 0) {
        return 1;
    }
    return 0;
}
