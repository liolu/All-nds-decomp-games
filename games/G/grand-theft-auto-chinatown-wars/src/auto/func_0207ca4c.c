/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02071048();                /* extern */
M2C_UNK func_02071064();                /* extern */
s32 func_0208f7bc();                          /* extern */

void func_0207ca4c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;

    temp_r0 = func_0208f7bc(arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02071048(temp_r0, var_r1, M2C_FIELD(arg0, u8 *, 0x25));
    M2C_FIELD(arg0, u8 *, 0x25) = (u8) (M2C_FIELD(arg0, u8 *, 0x25) - 1);
    temp_r0_2                   = func_0208f7bc(arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_02071064(temp_r0_2, var_r1_2, M2C_FIELD(arg0, u8 *, 0x25));
}
