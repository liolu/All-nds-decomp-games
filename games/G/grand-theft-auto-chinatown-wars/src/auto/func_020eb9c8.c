/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202254c();
s32 func_020f5240();
void func_020eb9c8(s32 arg0, s32 arg1) {
    u8 *new_var;
    s32 temp_r0;
    int var_r4;
    unsigned char new_var2;
    func_0202254c(arg0, arg1);
    new_var = (u8 *) (((s8 *) arg0) + 0x392);
    var_r4  = 0;
    if (((u32) var_r4) < ((u32) (*new_var))) {
        do {
            new_var2 = 1;
            if (!((new_var2 << var_r4) & (((u32) ((*((u8 *) (((s8 *) arg0) + 0x391))) << 0x1C)) >> 0x1C))) {
                temp_r0 = func_020f5240(arg0 + 0x380, var_r4);
                if (temp_r0 != 0) {
                    (*((M2C_UNK(**)(s32, s32))(((s8 *) (*((M2C_UNK *) temp_r0))) + 0xF4)))(temp_r0, arg1);
                }
            }
            var_r4 += 1;
        } while (((u32) var_r4) < ((u32) (*new_var)));
    }
}
