/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020b33a4(M2C_UNK);
s32 func_020b33ec(s32, s32);
void func_020b3434(M2C_UNK, s32);
void func_020b349c(void);
void func_020b3538(M2C_UNK);
void func_020b35bc(M2C_UNK);

void func_0203dcc4(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020b35bc(0);
    } else {
        func_020b3434(0, 0);
        func_020b349c();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020b3538(0);
        return;
    }
    func_020b33a4(arg1);
    func_020b33ec(arg1, 0);
}
