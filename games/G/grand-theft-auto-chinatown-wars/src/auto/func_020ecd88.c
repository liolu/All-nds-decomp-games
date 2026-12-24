/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f5240();
typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

s32 func_020ecd88(void *arg0) {
    void *temp_r1;

    temp_r1 = arg0 + 0x380;
    if (!(((((BF_u8_0_4 *) ((s8 *) (temp_r1) + (0x11)))->f) | (((BF_u8_4_4 *) ((s8 *) (temp_r1) + (0x10)))->f)) & 1)) {
        return 0;
    }
    if ((((BF_u8_0_4 *) ((s8 *) (arg0) + (0x391)))->f) & 1) {
        return 0;
    }
    return func_020f5240((s32) temp_r1, 0);
}
