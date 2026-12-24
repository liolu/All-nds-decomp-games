/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e0728;

typedef struct {
    u32 _p : 20;
    u32 f : 1;
} BF_u32_20_1;
typedef struct {
    u32 _p : 3;
    u32 f : 6;
} BF_u32_3_6;

s32 func_02049dc0(void *arg0) {
    u32 temp_r2;

    if ((((BF_u32_20_1 *) ((s8 *) (arg0) + (0x1C4)))->f) != 0) {
        return 1;
    }
    temp_r2 = ((BF_u32_3_6 *) ((s8 *) (arg0) + (0x1C4)))->f;
    if (M2C_FIELD((data_027e0728 + (temp_r2 * 0x10)), u8 *, 1) == 0x25) {
        return 1;
    }
    if (temp_r2 == 0) {
        return 1;
    }
    return 0;
}
