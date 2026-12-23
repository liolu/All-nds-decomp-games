/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02159af0();                         /* extern */
M2C_UNK func_0215e80c();                            /* extern */
extern M2C_UNK data_021b499c;

void func_02159ac4(s32 arg0) {
    if (M2C_FIELD(&data_021b499c, s32 *, 0xC) == 0) {
        func_0215e80c();
        if (M2C_FIELD(&data_021b499c, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_021b499c, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_021b499c, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02159af0(arg0);
}
