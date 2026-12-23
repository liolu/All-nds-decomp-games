/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093998();                         /* extern */
M2C_UNK func_02098590();                            /* extern */
extern M2C_UNK data_020d77b4;

void func_0209396c(s32 arg0) {
    if (M2C_FIELD(&data_020d77b4, s32 *, 0xC) == 0) {
        func_02098590();
        if (M2C_FIELD(&data_020d77b4, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020d77b4, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020d77b4, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02093998(arg0);
}
