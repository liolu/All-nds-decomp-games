/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov047_02224d38(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0x02000000 | M2C_FIELD(arg0, s32 *, 0x70));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0xFDFFFFFF & M2C_FIELD(arg0, s32 *, 0x70));
}
