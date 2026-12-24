/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020966ac();
s32 func_02096738();
void func_020986a0();
s32 func_02096728();
void func_0209864c();
void func_020985cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    u8 temp_r1;
    void *temp_r0;

    temp_r5 = M2C_FIELD(arg1, s32 *, 8);
    temp_r0 = (void *) func_020966ac(temp_r5, (s32) (u16) arg2, (s32) ((u32) (M2C_FIELD(arg1, s32 *, 0) * 0x10) >> 0x10));
    func_020986a0(M2C_FIELD(arg1, s32 *, 0x14), func_02096738(temp_r5, (s32) M2C_FIELD(temp_r0, u8 *, 2)), arg0);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 3);
    if (temp_r1 == 0xFF) {
        return;
    }
    func_0209864c(M2C_FIELD(arg1, s32 *, 0x14), func_02096728(temp_r5, temp_r1), arg0);
}
