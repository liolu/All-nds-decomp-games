/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100870();                            /* extern */
s32 func_021009f4();                                /* extern */
M2C_UNK func_0210cb68();     /* extern */
extern M2C_UNK data_021f209c;

void func_021008d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02100870();
    if (M2C_FIELD(&data_021f209c, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), s8 *, 0xC) = 1;
    }
    if (func_021009f4() == 2) {
        func_0210cb68(arg0, arg1, arg2, arg3, arg4);
    }
}
