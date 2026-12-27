/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020cb704(M2C_UNK);
s32 func_020cb74c(s32, s32);
void func_020cb794(M2C_UNK, s32);
void func_020cb7fc(void);
void func_020cb898(M2C_UNK);
void func_020cb91c(M2C_UNK);

void func_0204df54(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020cb91c(0);
    } else {
        func_020cb794(0, 0);
        func_020cb7fc();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020cb898(0);
        return;
    }
    func_020cb704(arg1);
    func_020cb74c(arg1, 0);
}
