/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020d6040();                         /* extern */
M2C_UNK func_020db6b0();                            /* extern */
extern M2C_UNK data_02147658;

void func_020d6014(s32 arg0) {
    if (M2C_FIELD(&data_02147658, s32 *, 0xC) == 0) {
        func_020db6b0();
        if (M2C_FIELD(&data_02147658, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_02147658, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_02147658, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020d6040(arg0);
}
