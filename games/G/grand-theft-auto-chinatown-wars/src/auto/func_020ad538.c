/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_02033da0();
typedef struct {
    u16 _p : 7;
    u16 f : 1;
} BF_u16_7_1;
typedef struct {
    u32 _p : 21;
    u32 f : 1;
} BF_u32_21_1;
typedef struct {
    u32 _p : 24;
    u32 f : 1;
} BF_u32_24_1;
s32 func_020ad538(s32 arg0) {
    s32 temp_r1_2;
    void *temp_r0;
    s8 *new_var;
    temp_r0 = (void *) func_020a74b8(arg0);
    if (((((BF_u32_21_1 *) (((s8 *) temp_r0) + 0x1F0))->f == 0) && (((BF_u32_24_1 *) (((s8 *) temp_r0) + 0x1F0))->f == 0)) &&
        (((BF_u16_7_1 *) (((s8 *) temp_r0) + 0x200))->f == 0)) {
        new_var   = ((s8 *) temp_r0) + 0x1F0;
        temp_r1_2 = *((s32 *) (((s8 *) temp_r0) + 0x1F0));
        if (((((((u32) (temp_r1_2 << 9)) >> 25) >> 6) == 0) && ((((u32) ((*((s32 *) new_var)) << 8)) >> 0x1F) == 0)) &&
            (func_02033da0((s32) temp_r0) == 0)) {
            return 1;
        }
    }
    return 0;
}
