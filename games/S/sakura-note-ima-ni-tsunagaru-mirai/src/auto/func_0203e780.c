#include "m2c.h"

s32 func_0203ea5c();
s32 func_0203c76c();
s32 func_0203eba4();
s32 func_0203ea08();
void func_0203d6f4();
void func_0203cea8();
void func_0203d344();
void func_0203c048();
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bca48;

void func_0203e780(s32 arg0) {
    s32 var_r6;
    s32 temp_r0;
    s32 var_r8;
    s32 var_r9;

    var_r8 = 0;
    var_r9 = 0;
    if (func_0203ea5c(arg0) == 0) {
        return;
    }
    var_r6 = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg0, u16 *, 0x10) &= ~4;
    do {
        if (var_r6 != M2C_FIELD(arg0, s32 *, 8)) {
            temp_r0 = func_0203c76c(&data_021bca48, var_r6);
            if (temp_r0 != 0) {
                if (var_r8 == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0xD0) == M2C_FIELD(temp_r0, s32 *, 0xD0)) {
                        var_r8 = 1;
                    } else {
                        var_r8 = 0;
                    }
                }
                if (var_r9 == 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x14) == func_0203eba4(temp_r0)) && (M2C_FIELD(arg0, s32 *, 0xE0) == M2C_FIELD(temp_r0, s32 *, 0xE0))) {
                        if (M2C_FIELD(arg0, s32 *, 0xD8) == M2C_FIELD(temp_r0, s32 *, 0xD8)) {
                            var_r9 = 1;
                        } else {
                            var_r9 = 0;
                        }
                    }
                }
            }
        }
        var_r6 += 1;
    } while (var_r6 < 0x180);
    if (func_0203ea08(arg0) == 1) {
        func_0203d6f4(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
    }
    if (var_r8 == 0) {
        func_0203cea8(&data_021bca48, M2C_FIELD(arg0, s32 *, 0xD0));
        if (func_0203ea08(arg0) == 0) {
            func_0203d6f4(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58));
        }
    }
    if (var_r9 == 0) {
        func_0203d344(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xD8));
    }
    func_0203c048(&data_021bc554, arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0xD0) = -1;
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
}
