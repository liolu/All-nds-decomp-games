/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040e0c();
void func_020ea8c8();
void func_020eace8();
s32 func_020f5240();
void func_0204487c();
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

void func_020ea70c(void *arg0) {
    void *temp_r0;

    if ((8 & M2C_FIELD(arg0, u8 *, 0x59)) == 8) {
        func_02040e0c((s32) arg0);
        func_020ea8c8((s32) arg0);
        func_020eace8((s32) arg0);
        temp_r0 = arg0 + 0x380;
        if ((((((BF_u8_0_4 *) ((s8 *) (temp_r0) + (0x11)))->f) | ((u32) (M2C_FIELD(temp_r0, u8 *, 0x10) << 0x18) >> 0x1C)) &
             1) &&
            !((((BF_u8_0_4 *) ((s8 *) (arg0) + (0x391)))->f) & 1) && (func_020f5240((s32) temp_r0, 0) != 0) &&
            (((u32) (M2C_FIELD((void *) func_020f5240((s32) (arg0 + 0x380), 0), s32 *, 0x1F0) * 0x10) >> 0x1F) != 0) &&
            ((6 & M2C_FIELD(arg0, u8 *, 0x59)) == 6)) {
            func_0204487c((s32) arg0);
        }
    }
}
