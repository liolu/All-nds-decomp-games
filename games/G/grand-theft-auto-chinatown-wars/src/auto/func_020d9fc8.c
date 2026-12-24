/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01fff78c();
void func_020d9fc8(unsigned short arg0, s32 arg1) {
    int new_var4;
    s32 new_var3;
    int new_var;
    int new_var2;
    s16 temp_r3;
    s16 temp_r5;
    s16 temp_r2;
    new_var  = 0xFFFFB000;
    new_var4 = 0xFFFFB000;
    func_01fff78c(arg0, arg1);
    new_var2 = new_var4;
    if (((s32) (*((s8 *) (((s8 *) arg1) + 0x19)))) >= 0x14) {
        *((s8 *) (((s8 *) arg1) + 0x1A)) = -1;
    }
    temp_r5 = *((s16 *) (((s8 *) arg1) + 0));
    if ((((((((s32) temp_r5) > 0x5000) || ((temp_r3 = *((s16 *) (((s8 *) arg1) + 2)), 0x5000 < ((s32) temp_r3)))) ||
           ((temp_r2 = *((s16 *) (((s8 *) arg1) + 4)), ((s32) temp_r2) > 0x5000))) ||
          (new_var4 > (new_var3 = (s32) temp_r5))) ||
         (((s32) temp_r3) < new_var)) ||
        (((s32) temp_r2) < new_var2)) {
        *((s16 *) (((s8 *) arg1) + 0x16)) = 0;
    }
}
