/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u32 f : 12;
} BF_u32_0_12;

void func_020b4ae0(void *arg0, u32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (arg1 > (u32) (((BF_u32_0_12 *) ((s8 *) (temp_r0) + (0xD0)))->f)) {
        M2C_FIELD(temp_r0, s32 *, 0xD0) =
            (s32) ((M2C_FIELD(temp_r0, s32 *, 0xD0) & 0xFFFFF000) | (arg1 & (0xFFFFF000U >> 0x14)));
    }
}
