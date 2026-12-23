/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206c6c8();                      /* extern */
M2C_UNK func_0206f368();                         /* extern */

s32 func_02002320(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_0206f368(M2C_FIELD(M2C_FIELD(func_0206c6c8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4),
                                                    M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14)),
                                      void **, 0x10),
                            s32 *, 0xB4));
    return 0;
}
