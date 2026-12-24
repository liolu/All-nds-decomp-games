/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov024_02223498(...);
void func_ov024_0222311c(...);
void func_ov024_022234cc(...);
void func_ov024_02223130(...);
void func_ov024_0222368c(...);
s32 func_ov024_02220e58(...);
void func_01fff558(...);
void func_ov024_02223728(...);
void func_02002a58(...);
void func_020a53b4(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov024_02226408;
extern M2C_UNK data_ov024_02226410;
extern M2C_UNK data_ov024_02226418;

void func_ov024_02223378(s8 *arg0) {
    M2C_UNK saved_reg_r4;
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r4;
    u8 temp_r0_2;

    var_r4 = (s32) (saved_reg_r4);
    M2C_FIELD(arg0, s32 *, 0x60) += 2;
    if (func_ov024_02223498(arg0 + 0x60) != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x78));
        if (temp_r1 > 1) {
            temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x88));
            var_r4  = (s32) (temp_r0 * temp_r1);
            if (temp_r1 > 0x20) {
                var_r4 = (s32) (temp_r0 << 5);
            }
            if (var_r4 > 0xFFFA) {
                var_r4 = (s32) (0xFFFA);
            }
            func_ov024_0222311c(arg0 + 0x60, var_r4);
        }
        func_ov024_022234cc(arg0 + 0x4B4, M2C_FIELD(arg0, s32 *, 0x78), var_r4);
        func_ov024_02223130(arg0 + 0x60);
    }
    var_r1                        = (s32) (M2C_FIELD(arg0, s32 *, 0x900) + 1);
    M2C_FIELD(arg0, s32 *, 0x900) = (s32) (var_r1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x900) > 2) {
        temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x98));
        if (temp_r1_2 >= 3) {
            func_ov024_0222368c(arg0 + 0x4B4, temp_r1_2);
            func_ov024_0222311c(arg0 + 0x60, 0x32);
        }
        var_r1                        = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x98)  = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x900) = (s32) (0);
    }
    temp_r0_2 = (u8) (M2C_FIELD(arg0, u8 *, 0x134));
    if ((temp_r0_2 == 0) && (func_ov024_02220e58(temp_r0_2, var_r1) > (s32) M2C_FIELD(arg0, s32 *, 0x138))) {
        M2C_FIELD(arg0, u8 *, 0x134) = (u8) (1U);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_02226418));
        func_ov024_02223728(arg0 + 0x10C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov024_02226410));
        func_020a53b4(arg0 + 0x10C, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226408));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
}
