/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cbfdc();                            /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
M2C_UNK func_020cf16c();                            /* extern */
extern M2C_UNK data_02115680;

void func_020cc040(void) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 0xC), s32 *, 0x1320) == 0) {
        func_020cf16c();
    }
    func_020cbfdc();
    func_020cef7c(temp_r4);
}
