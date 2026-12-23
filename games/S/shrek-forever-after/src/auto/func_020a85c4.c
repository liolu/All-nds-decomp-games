/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a5bb0();                    /* extern */

void func_020a85c4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020a5bb0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8) + 0x50674932);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
