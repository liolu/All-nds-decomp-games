/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020c4bb8(M2C_UNK);
s32 func_020c4b2c(s32, s32);
void func_020c4adc(M2C_UNK, s32);
void func_020c4a5c(void);
void func_020c493c(M2C_UNK);
void func_020c4914(M2C_UNK);

void func_02044f24(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020c4914(0);
    } else {
        func_020c4adc(0, 0);
        func_020c4a5c();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020c493c(0);
        return;
    }
    func_020c4bb8(arg1);
    func_020c4b2c(arg1, 0);
}
