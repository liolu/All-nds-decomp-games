/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u32 _p : 12;
    u32 f : 12;
} BF_u32_12_12;

void func_020b4a7c(void *arg0, u32 arg1) {
    u32 var_r1;
    void *temp_r0;

    var_r1 = arg1;
    if (var_r1 > 0xFFFU) {
        var_r1 = 0xFFF;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (var_r1 > (u32) (((BF_u32_12_12 *) ((s8 *) (temp_r0) + (0xCC)))->f)) {
        M2C_FIELD(temp_r0, s32 *, 0xCC) =
            (s32) ((0xFF000FFF & M2C_FIELD(temp_r0, s32 *, 0xCC)) | ((u32) (var_r1 << 0x14) >> 8));
    }
}
