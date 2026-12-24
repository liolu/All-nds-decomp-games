/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202195c();
s32 func_020f5240();
void func_01ffaa28();
void func_0202196c();
typedef struct {
    u8 f : 4;
} BF_u8_0_4;
typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
void func_020e945c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    int new_var;
    M2C_UNK *new_var2;
    func_0202195c(arg0, arg1, arg2);
    new_var2 = (M2C_UNK *) arg1;
    if ((*((M2C_UNK *) arg1)) != (*((u8 *) (((s8 *) arg0) + 0x40)))) {
        new_var = 0x10;
        temp_r0 = arg0 + 0x380;
        if (((((BF_u8_4_4 *) (((s8 *) temp_r0) + new_var))->f |
              (((u32) ((*((u8 *) (((s8 *) temp_r0) + 0x11))) << 0x1C)) >> 0x1C)) &
             1) &&
            (!(1 & ((BF_u8_0_4 *) (((s8 *) arg0) + 0x391))->f))) {
            func_01ffaa28(func_020f5240((s32) temp_r0, 0), *new_var2);
            func_0202196c(func_020f5240(arg0 + 0x380, 0));
        }
    }
}
