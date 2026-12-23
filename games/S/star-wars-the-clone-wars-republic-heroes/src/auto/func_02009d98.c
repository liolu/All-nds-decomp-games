/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02009cd4();                            /* extern */

void func_02009d98(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x50) - 5;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    func_02009cd4();
}
