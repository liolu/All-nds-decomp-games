/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020953c4();
void func_0209554c();
void func_02095944(s32 arg0, void *arg1) {
    u32 temp_r1;
    u8 temp_r2;
    int var_r0;
    func_020953c4(arg0);
    func_0209554c(arg0);
    temp_r2 = *((u8 *) (((s8 *) arg0) + 0x30));
    if (temp_r2 != 0) {
        temp_r1 = 1 << (*((u8 *) (((s8 *) arg1) + 0x40)));
        if (((u32) temp_r2) < temp_r1) {
            var_r0 = 0;
        } else {
            var_r0 = temp_r2 - temp_r1;
        }
        *((u8 *) (((s8 *) arg0) + 0x30)) = var_r0;
    }
}
