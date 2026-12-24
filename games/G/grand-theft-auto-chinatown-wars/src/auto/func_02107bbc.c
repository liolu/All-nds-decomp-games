/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02101790();                       /* extern */
M2C_UNK func_02104ec4();                    /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_0211deb0();                         /* extern */

s32 func_02107bbc(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_021095c4(), s32 *, 0x20C) = arg0;
    temp_r0                                  = func_02101790(arg0, M2C_FIELD(func_021095c4(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_021095c4(), s8 *, 0x1A8) = 2;
        func_0211deb0(*temp_r0);
        M2C_FIELD(func_021095c4(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_02104ec4(arg0, M2C_FIELD(func_021095c4(), u8 *, 0xD) + 1);
    return 0;
}
