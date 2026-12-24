#include "m2c.h"

void func_0209ad60();
void func_02081894();
void func_020819a0();
s32 func_02081c24();
s32 func_020970d8();
s32 func_020977cc();
s32 func_02009d88();
s32 func_020812f0();
s32 func_02081550();
void func_02033444();
void func_020333fc();
extern M2C_UNK data_020fd8fc;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;

void func_02033718(void *arg0) {
    s32 temp_r5;
    s32 var_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_0209ad60(&data_020fd8fc);
            M2C_FIELD(arg0, u32 *, 0x1C) = 1U;
            func_02081894(&data_0210bc08, -0x3E800000, 5, 0, 0);
            func_020819a0(&data_0210bc08, -0x3E800000, 5, 0, 0);
            return;
        case 1:
            if (func_02081c24(&data_0210bc08, 0) == 0) {
                return;
            }
            if (func_02081c24(&data_0210bc08, 1) == 0) {
                return;
            }
            temp_r5 = func_020970d8(&data_021046b8);
            var_r6  = 0;
            if ((func_020977cc(&data_0211018c, 0x1F) != 0) && (temp_r5 == 8)) {
                var_r6 = 1;
            }
            if ((temp_r5 != 0x28) && (temp_r5 != 0x29) && (temp_r5 != 0x2B) && (temp_r5 != 0x2C)) {
                if (var_r6 == 0) {
                    func_02009d88(&data_020fdc60, 0xA);
                }
            }
            func_020812f0(&data_0210bc08, 0, 0x3F, 2, 0, 1, 0);
            func_020812f0(&data_0210bc08, 1, 0x3F, 2, 0, 1, 0);
            M2C_FIELD(arg0, u32 *, 0x1C) = 2U;
            return;
        case 2:
            if (func_02081550(&data_0210bc08, 0) == 0) {
                return;
            }
            if (func_02081550(&data_0210bc08, 1) == 0) {
                return;
            }
            func_02081894(&data_0210bc08, 0, 1, -0x3E800000, 1);
            func_020819a0(&data_0210bc08, 0, 1, -0x3E800000, 1);
            M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
            return;
        case 3:
            if (func_02081c24(&data_0210bc08, 0) == 0) {
                return;
            }
            if (func_02081c24(&data_0210bc08, 1) == 0) {
                return;
            }
            func_02033444(arg0);
            func_020333fc(arg0);
            M2C_FIELD(arg0, s32 *, 0x108) = 0xA;
            return;
    }
}
