#include "m2c.h"

s32 func_02080554();
void func_0208065c();
void func_020806c0();
void func_02080690();
void func_020805e4();
s32 func_02080964();
void func_02080870(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    u8 sp1;
    u8 sp0;
    u8 temp_r0;
    u8 temp_r0_2;

    func_02080554(arg0, &sp1);
    func_0208065c(arg0, &sp8);
    sp1 = sp1 - 1;
    if (!(sp1 & 0xFF)) {
        return;
    }
loop_3:
    func_02080554(arg0, &sp0);
    if (sp0 == 0xFF) {
        if (arg2 != 0) {
            func_020806c0(arg0);
            return;
        }
        func_02080690(arg0);
        return;
    }
    func_020805e4(arg0, &sp4);
    if (arg1 == func_02080964(sp0, sp8, sp4)) {
        if (arg2 != 0) {
            func_020806c0(arg0);
            return;
        }
        func_02080690(arg0);
        return;
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 4);
    sp1               = sp1 - 2;
    if (!(sp1 & 0xFF)) {
        return;
    }
    goto loop_3;
}
