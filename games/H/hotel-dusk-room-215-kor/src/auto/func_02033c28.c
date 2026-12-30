#include "m2c.h"

void func_0209c80c();
void func_020825b4();
void func_020826c0();
s32 func_02082944();
s32 func_020989ec();
s32 func_02099230();
s32 func_02009d60();
s32 func_02082010();
s32 func_02082270();
void func_02033954();
void func_0203390c();
extern M2C_UNK data_020fdd3c;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021105f8;

void func_02033c28(void *arg0) {
    s32 temp_r5;
    s32 var_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_0209c80c(&data_020fdd3c);
            M2C_FIELD(arg0, u32 *, 0x1C) = 1U;
            func_020825b4(&data_0210c074, -0x3E800000, 5, 0, 0);
            func_020826c0(&data_0210c074, -0x3E800000, 5, 0, 0);
            return;
        case 1:
            if (func_02082944(&data_0210c074, 0) == 0) {
                return;
            }
            if (func_02082944(&data_0210c074, 1) == 0) {
                return;
            }
            temp_r5 = func_020989ec(&data_02104afc);
            var_r6  = 0;
            if ((func_02099230(&data_021105f8, 0x1F) != 0) && (temp_r5 == 8)) {
                var_r6 = 1;
            }
            if ((temp_r5 != 0x28) && (temp_r5 != 0x29) && (temp_r5 != 0x2B) && (temp_r5 != 0x2C)) {
                if (var_r6 == 0) {
                    func_02009d60(&data_020fe0a0, 0xA);
                }
            }
            func_02082010(&data_0210c074, 0, 0x3F, 2, 0, 1, 0);
            func_02082010(&data_0210c074, 1, 0x3F, 2, 0, 1, 0);
            M2C_FIELD(arg0, u32 *, 0x1C) = 2U;
            return;
        case 2:
            if (func_02082270(&data_0210c074, 0) == 0) {
                return;
            }
            if (func_02082270(&data_0210c074, 1) == 0) {
                return;
            }
            func_020825b4(&data_0210c074, 0, 1, -0x3E800000, 1);
            func_020826c0(&data_0210c074, 0, 1, -0x3E800000, 1);
            M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
            return;
        case 3:
            if (func_02082944(&data_0210c074, 0) == 0) {
                return;
            }
            if (func_02082944(&data_0210c074, 1) == 0) {
                return;
            }
            func_02033954(arg0);
            func_0203390c(arg0);
            M2C_FIELD(arg0, s32 *, 0x108) = 0xA;
            return;
    }
}
