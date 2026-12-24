/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_022110e4();
void func_ov000_02211130();
void func_ov000_02211210();
void func_020a4724();
void func_ov000_02211344();
s32 func_020a67d0();
void func_02001970();
void func_02001c34();
void func_020c05dc();
void func_020bd534();
void func_020b33b8();
void func_020c07b4();
void func_020ab5cc();
s32 func_020b33a0();
void func_020abae8();
void func_020b3fa4();
void func_020a2a3c();
void func_020a2eb0();
void func_02002a58();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_02217c44;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov000_0221985c;
extern M2C_UNK data_ov000_02219fc8;

void func_ov000_02210fc4(s32 arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov000_022110e4(&data_ov000_02219fc8, arg1);
    func_ov000_02211130(&data_ov000_02218b24, arg1);
    func_ov000_02211210(&data_ov000_02217c44, arg1);
    func_020a4724(&data_ov000_02217fe0, arg1, 1);
    func_ov000_02211344(&data_ov000_0221985c, arg1);
    if ((arg1 == 0x344) || (func_020a67d0(arg0, 0x344) != 0)) {
        func_02001970(sp10, 0x179A14);
        func_02001970(spC, 0x16DC2);
        func_02001970(sp8, 0);
        func_02001c34(sp14, sp10, spC, sp8);
        func_020c05dc(&data_021ebfe9, sp14, 1);
    }
    if (arg1 == 0x345) {
        func_020bd534(&data_021ebfe9, 0);
    }
    if (arg1 == 0x346) {
        func_020b33b8(&data_021ebff0, 8, 1);
        func_020c07b4(&data_021ebfe9, 0x12, 1);
        func_020c07b4(&data_021ebfe9, 2, 1);
        func_020ab5cc(&data_021ebfe3, 1);
        if (func_020b33a0(&data_021ebff0) == 0) {
            func_020abae8(&data_021ebfe3, 4);
        }
    }
    if (arg1 == 0x372) {
        M2C_FIELD(arg0, s8 *, 5) = 1;
        func_020b3fa4(&data_021ebff0);
        func_020a2a3c(sp0, 0, 0);
        func_020a2eb0(sp0, 1, 1);
        func_02002a58(sp0);
    }
}
