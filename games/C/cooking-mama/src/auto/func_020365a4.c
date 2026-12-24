/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020383b0();
void func_02019b4c();
s32 func_0202b024();
s32 func_0202b014();
extern M2C_UNK data_0210bcb4;
extern M2C_UNK data_0210bf74;
extern M2C_UNK data_0210c044;

void func_020365a4(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;

    temp_r4 = func_020383b0();
    func_02019b4c(&data_0210c044);
    temp_r0                                = func_0202b024(4, &data_0210bf74, 0, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xb8) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 2);
    temp_r0_2                              = func_0202b024(4, &data_0210bf74, 1, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xbc) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x80, 0x60, 0);
    temp_r0_3                              = func_0202b024(4, &data_0210bf74, -1, 0, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0x14) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x28, 0x91, 0);
    temp_r0_4                              = func_0202b024(4, temp_r4, 0x11, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0x10) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x14, 0xA8, 0);
}
