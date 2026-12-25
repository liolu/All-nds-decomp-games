/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02052e58();
void func_0204e454();
void func_02052d88(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    u32 var_r4;
    void **temp_r0;
    void *temp_r8;

    if (M2C_FIELD(arg0, s32 *, 8) & 2) {
        func_02052e58(arg0);
    }
    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x2C)) {
        do {
            temp_r8 = M2C_FIELD(arg0, s32 *, 0x1C) + var_r4 * 0x24;
            temp_r0 = M2C_FIELD(temp_r8, void ***, 4);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x2C)(temp_r0);
                }
                M2C_FIELD(temp_r8, void ***, 4) = NULL;
            }
            var_r4 += 1;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x2C));
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_2 != 0) {
        func_0204e454(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_3 != 0) {
        func_0204e454(temp_r0_3);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, u32 *, 0x2C) = 0U;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~1);
}
