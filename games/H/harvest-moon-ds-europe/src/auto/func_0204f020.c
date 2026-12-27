/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020c0828(M2C_UNK);
s32 func_020c0870(s32, s32);
void func_020c08b8(M2C_UNK, s32);
void func_020c0920(void);
void func_020c09bc(M2C_UNK);
void func_020c0a40(M2C_UNK);

void func_0204f020(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020c0a40(0);
    } else {
        func_020c08b8(0, 0);
        func_020c0920();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020c09bc(0);
        return;
    }
    func_020c0828(arg1);
    func_020c0870(arg1, 0);
}
