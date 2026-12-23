/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020dd4();  /* extern */
s32 func_02020f10();                        /* extern */
M2C_UNK func_02020fe0();                    /* extern */

void func_02020c54(void *arg0) {
    func_02020fe0(M2C_FIELD(arg0, s32 *, 0x130), 0);
    M2C_FIELD(arg0, s16 *, 0x33C) = 0;
    M2C_FIELD(arg0, s16 *, 0x33E) = 0;
    func_02020dd4(arg0, func_02020f10(M2C_FIELD(arg0, s32 *, 0x130), 2), 2, 0, 0x1000);
}
