/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020521d8();                            /* extern */
M2C_UNK func_0205271c();                         /* extern */
extern M2C_UNK data_020c3cd4;

void func_020526f0(s32 arg0) {
    if (M2C_FIELD(&data_020c3cd4, s32 *, 0xC) == 0) {
        func_020521d8();
        if (M2C_FIELD(&data_020c3cd4, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020c3cd4, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020c3cd4, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0205271c(arg0);
}
