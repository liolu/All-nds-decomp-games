/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u32 _p : 12;
    u32 f : 12;
} BF_u32_12_12;

void func_020b4b0c(void *arg0, u32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (arg1 > (u32) (((BF_u32_12_12 *) ((s8 *) (temp_r0) + (0xD0)))->f)) {
        M2C_FIELD(temp_r0, s32 *, 0xD0) = (s32) ((0xFF000FFF & M2C_FIELD(temp_r0, s32 *, 0xD0)) | ((u32) (arg1 << 0x14) >> 8));
    }
}
