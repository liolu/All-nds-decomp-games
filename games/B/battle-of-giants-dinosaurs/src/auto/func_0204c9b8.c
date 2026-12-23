/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204c9f8();                    /* extern */
M2C_UNK func_0204d754();                            /* extern */
extern M2C_UNK data_020cbd24;

void func_0204c9b8(void) {
    M2C_FIELD(&data_020cbd24, s16 *, 0)                             = 0;
    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5F04) = 0;
    func_0204d754();
    func_0204c9f8(0x14, 0);
}
