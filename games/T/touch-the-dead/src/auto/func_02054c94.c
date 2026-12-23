/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a8bc();                            /* extern */
M2C_UNK func_0208a8d0();                            /* extern */
s32 func_0208e510();                                /* extern */
extern s32 data_020cbee0;

void func_02054c94(void) {
    s32 temp_r4;

    func_0208a8bc();
    temp_r4 = func_0208e510();
    func_0208a8d0();
    data_020cbee0 = temp_r4;
}
