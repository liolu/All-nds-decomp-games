/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021ee8();
void func_02002974();
void func_02022034(void *arg0, void *arg1) {
    if (4 & M2C_FIELD(arg0, u8 *, 0x59)) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) (0xC0000000 | (M2C_FIELD(arg1, s32 *, 4) & 0x3FFFFFFF));
        func_02002974(func_02021ee8((s32) arg0) + 8, (s32) arg1);
    }
}
