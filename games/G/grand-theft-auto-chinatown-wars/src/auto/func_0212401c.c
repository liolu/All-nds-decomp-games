/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02111970();
void func_021111fc();
void func_02123fdc();
void func_02123fa4();
void func_0212401c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r0 != 0) {
        func_02111970(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x6B4);
    if (temp_r0_2 != -1) {
        func_021111fc(temp_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0x6B4) = -1;
    M2C_FIELD(arg0, s32 *, 0)     = 1;
    func_02123fdc((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x484) = -1;
    func_02123fa4((s32) arg0);
}
