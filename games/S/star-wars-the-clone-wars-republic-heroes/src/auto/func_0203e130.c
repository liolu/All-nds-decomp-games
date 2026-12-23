/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_02039f1c();                      /* extern */
s32 func_02039f54();                     /* extern */
M2C_UNK func_0203a008();                            /* extern */
M2C_UNK func_0203e180();                      /* extern */

void func_0203e130(void *arg0) {
    s32 temp_r0;

    func_0203a008();
    if ((2 & M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xB4)) != 2) {
        if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
            if (func_02039f54(arg0, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = 0U;
                func_02039f1c(arg0, 0x68);
            }
        } else {
            temp_r0                   = M2C_FIELD(arg0, s32 *, 8) - 1;
            M2C_FIELD(arg0, s32 *, 8) = temp_r0;
            if (temp_r0 < 0) {
                func_0203e180(arg0);
                M2C_FIELD(arg0, u8 *, 0xC) = func_02039f1c(arg0, 0x6A);
            }
        }
    }
}
