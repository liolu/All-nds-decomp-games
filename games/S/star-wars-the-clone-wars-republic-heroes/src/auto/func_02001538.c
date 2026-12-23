/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c840();                    /* extern */

s32 func_02001538(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_0206c840(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4),
                  (s32) M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14) >> 0xC);
    return 0;
}
