/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135628();              /* extern */
M2C_UNK func_021357f0();                         /* extern */
s32 func_02135c4c();                       /* extern */
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171794;
extern M2C_UNK data_0217231c;

void func_0201b83c(void) {
    s32 temp_r1;

    temp_r1                                = M2C_FIELD(&data_02171520, s32 *, 0x18) - 1;
    M2C_FIELD(&data_02171520, s32 *, 0x18) = temp_r1;
    if (temp_r1 == 0) {
        if (func_02135c4c(&data_02171794) == 0) {
            do {
                func_021357f0(1);
            } while (func_02135c4c(&data_02171794) == 0);
        }
        func_02135628(&data_0217231c, 0);
    }
}
