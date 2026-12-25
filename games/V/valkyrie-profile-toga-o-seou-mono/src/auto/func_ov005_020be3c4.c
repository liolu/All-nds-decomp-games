/* compiler: 2.0/sp2p2 */
#include "m2c.h"
static inline s8 *At4(void *base, s32 index) {
    return (s8 *) base + index * 0x4;
}

void func_ov005_020be3c4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = arg0 + 0xB8;
    temp_r4 = arg1 - 1;
    temp_r0 = *(s32 *) At4(temp_r5, temp_r4);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
    *(s32 *) At4(temp_r5, temp_r4) = 0;
}
