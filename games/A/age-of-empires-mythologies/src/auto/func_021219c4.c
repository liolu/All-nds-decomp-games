/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021219f0();                         /* extern */
M2C_UNK func_0212aff0();                            /* extern */
extern M2C_UNK data_02170a90;

void func_021219c4(s32 arg0) {
    if (M2C_FIELD(&data_02170a90, s32 *, 0xC) == 0) {
        func_0212aff0();
        if (M2C_FIELD(&data_02170a90, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02170a90, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02170a90, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_021219f0(arg0);
}
