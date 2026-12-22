/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004b7c();                 /* extern */
M2C_UNK func_02004c5c();                      /* extern */
M2C_UNK func_02005100();                      /* extern */
M2C_UNK func_020051bc();                            /* extern */
M2C_UNK func_02005378();                            /* extern */
M2C_UNK func_020053a8();                            /* extern */
M2C_UNK func_02005798();                      /* extern */
M2C_UNK func_02007100();                            /* extern */
extern M2C_UNK data_02079e24;

void func_02005054(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02079e24, void ***, 8);
    func_02005378();
    func_02005798(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02004b7c(temp_r0, temp_r4);
    }
    func_02004c5c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02005100(temp_r4 + 0x9C);
    func_020053a8();
    func_020051bc();
    func_02007100();
}
