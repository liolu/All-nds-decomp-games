/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206304c();                             /* extern */
s32 func_0206307c();                             /* extern */
M2C_UNK func_020630c4();                         /* extern */
M2C_UNK func_0206310c();                         /* extern */
M2C_UNK func_02082308();                      /* extern */
M2C_UNK func_02082320();                      /* extern */

void func_02082284(void *arg0) {
    u32 temp_r1;

    if ((M2C_FIELD(arg0, u8 *, 2) == 0) && (M2C_FIELD(arg0, u8 *, 4) == 0) &&
        (func_0206307c(M2C_FIELD(arg0, s32 *, 0x5C)) != 0)) {
        func_020630c4(M2C_FIELD(arg0, s32 *, 0x5C));
        temp_r1                      = M2C_FIELD(arg0, u32 *, 0x54) + 1;
        M2C_FIELD(arg0, u32 *, 0x54) = temp_r1;
        if (temp_r1 >= (u32) M2C_FIELD(arg0, u32 *, 0x6C)) {
            if (M2C_FIELD(arg0, u8 *, 3) == 0) {
                func_02082320(arg0);
                M2C_FIELD(arg0, s8 *, 5) = 1;
            } else {
                func_0206310c(M2C_FIELD(arg0, s32 *, 0x5C));
            }
        }
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
        if (M2C_FIELD(arg0, s32 *, 0x50) == func_0206304c(M2C_FIELD(arg0, s32 *, 0x5C))) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            func_02082308(arg0);
        }
    }
}
