/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020ca83c(M2C_UNK);
s32 func_020ca7b0(s32, s32);
void func_020ca760(M2C_UNK, s32);
void func_020ca6e0(void);
void func_020ca5c0(M2C_UNK);
void func_020ca598(M2C_UNK);

void func_0204738c(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020ca598(0);
    } else {
        func_020ca760(0, 0);
        func_020ca6e0();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020ca5c0(0);
        return;
    }
    func_020ca83c(arg1);
    func_020ca7b0(arg1, 0);
}
