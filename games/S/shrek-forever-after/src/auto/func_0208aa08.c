/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007578();                            /* extern */
s32 func_020086ac();                             /* extern */
M2C_UNK func_020d5ffc();                            /* extern */
M2C_UNK func_020d7c80();                   /* extern */
extern M2C_UNK data_0211826c;

void func_0208aa08(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x0CCCCCCCU) {
        func_02007578();
    }
    temp_r0 = func_020086ac(0x14 * arg1);
    if (temp_r0 == 0) {
        func_020d7c80(&data_0211826c);
        func_020d5ffc();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
