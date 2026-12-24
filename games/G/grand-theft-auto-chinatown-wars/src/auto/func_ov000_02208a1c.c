/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c111c();
s32 func_020b3954();
void func_02001ff8();
void func_02002008();
void func_02001970();
void func_02001c34();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov000_02208a1c(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if ((temp_r1 == 0) || ((func_020c111c(&data_021ebfe9, temp_r1) != 0) && (arg2 == -1))) {
        func_02001ff8(arg0, (s32) (arg1 + 0x18 + (0xC * func_020b3954(&data_021ebff0, M2C_FIELD(arg1, s32 *, 0)))));
        return;
    }
    if (arg2 != -1) {
        func_02001ff8(arg0, arg1 + 0x18 + (0xC * arg2));
        return;
    }
    func_02002008(&sp0, 0);
    func_02002008(&sp8, 0);
    func_02001970(&sp4, 0x800);
    func_02001c34(arg0, &sp8, &sp4, &sp0);
}
