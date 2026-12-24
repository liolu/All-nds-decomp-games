/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();
extern M2C_UNK data_027e0154;

void func_02053b54(void *arg0) {
    u8 var_r1;

    M2C_FIELD(arg0, s32 *, 0x88) = func_020013c4((s32) &data_027e0154, M2C_FIELD(arg0, u8 *, 0x8D) * 4);
    var_r1                       = 0;
    if ((u32) var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x8D)) {
        do {
            *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + (var_r1 * 4)) = 0;
            var_r1 += 1;
        } while ((u32) var_r1 < (u32) M2C_FIELD(arg0, u8 *, 0x8D));
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
}
