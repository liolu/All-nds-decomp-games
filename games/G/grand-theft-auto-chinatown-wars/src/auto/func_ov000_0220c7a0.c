/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220c7f0();
void func_ov000_0220c810();
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_0220c7a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x754);
    if (temp_r5 < 0x4D) {
        func_ov000_0220c7f0((s32) (arg0 + 0x1C + (0x18 * temp_r5)), arg1, arg2, arg3, arg4, arg5, (s32) arg6);
        if (arg5 != 0) {
            func_ov000_0220c810((s32) &data_ov000_0221c3f8, arg5, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x754) += 1;
    }
}
