/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020534f4();                                /* extern */
M2C_UNK func_0208a094();                            /* extern */
extern M2C_UNK data_020cbee0;

void func_02054ad0(s32 arg0) {
    if (M2C_FIELD(&data_020cbee0, s32 *, 0x18) == arg0) {
        func_0208a094();
        if ((M2C_FIELD(&data_020cbee0, s32 *, 0x28) == 1) &&
            ((u32) (func_020534f4() - M2C_FIELD(&data_020cbee0, s32 *, 0x2C)) <= 0x10AABU)) {
            func_0208a094();
        }
        M2C_FIELD(&data_020cbee0, s32 *, 0x2C) = func_020534f4();
    }
}
