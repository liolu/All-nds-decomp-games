#include "m2c.h"

s32 func_0206dd24();
s32 func_0206e074();
void func_02057fc0();
void func_02057b2c();
s32 func_0206e45c();
extern M2C_UNK data_021c1a60;

void func_0206be4c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r8;
    s32 temp_r0;
    s32 var_r8_2;
    s32 temp_r0_2;

    var_r8 = 0;
    func_0206dd24(&data_021c1a60, var_r8);
    if (arg1 == 1) {
        do {
            temp_r0 = func_0206e074(&data_021c1a60, var_r8);
            if (temp_r0 != 0) {
                if ((arg2 != 0) && (arg2 == 1)) {
                    func_02057fc0(temp_r0, 0);
                } else {
                    func_02057b2c(temp_r0, 1);
                }
            }
            var_r8 += 1;
        } while (temp_r0 != 0);
    }
    if (arg1 != 2) {
        return;
    }
    var_r8_2 = 0;
    func_0206dd24(&data_021c1a60, var_r8_2);
    do {
        temp_r0_2 = func_0206e45c(&data_021c1a60, var_r8_2);
        if (temp_r0_2 != 0) {
            if ((arg2 != 0) && (arg2 == 1)) {
                func_02057fc0(temp_r0_2, 0);
            } else {
                func_02057b2c(temp_r0_2, 1);
            }
        }
        var_r8_2 += 1;
    } while (temp_r0_2 != 0);
}
