/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020aaa34();
void func_020aaa78();
void func_020b5f40();
s32 func_020a6f20();
s32 func_020aa900();
void func_020a9634(s32 arg0, void *arg1) {
    s32 temp_r6;
    s8 sp0;
    s8 sp1;
    s8 sp2;

    sp0 = 1;
    sp1 = 1;
    sp2 = 0;
    if (M2C_FIELD(arg1, u8 *, 0x28) & 2) {
        temp_r6 = (M2C_FIELD(arg1, u8 *, 0x10) * 0x4C) + (M2C_FIELD(arg1, s32 *, 0xC) + 0x30);
        func_020aaa34(temp_r6, &sp0, &sp1);
        func_020aaa78(temp_r6, &sp2);
    }
    if (sp0 != sp1) {
        func_020b5f40(arg0, sp0, sp1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) += ((sp2 * func_020aa900(func_020a6f20(arg1))) << 5);
}
