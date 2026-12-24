/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053608();
void func_020544a4(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r4;
    void **temp_r0;

    func_02053608(arg0, arg1, 1);
    var_r4 = 0;
    if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8D)) {
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + (var_r4 * 4));
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, arg1, arg2);
            }
            var_r4 += 1;
        } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8D));
    }
}
