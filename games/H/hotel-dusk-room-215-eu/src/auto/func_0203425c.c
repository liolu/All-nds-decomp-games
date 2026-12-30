#include "m2c.h"

void func_0209c8a4();
void func_020830a8();
void func_020831b4();
s32 func_02083438();
s32 func_02098a88();
s32 func_020992cc();
s32 func_02009e1c();
s32 func_02082b04();
s32 func_02082d64();
void func_02033f88();
void func_02033f40();
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113694;

void func_0203425c(void *arg0) {
    s32 temp_r5;
    s32 var_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_0209c8a4(&data_02100ddc);
            M2C_FIELD(arg0, u32 *, 0x1C) = 1U;
            func_020830a8(&data_0210f110, -0x3E800000, 5, 0, 0);
            func_020831b4(&data_0210f110, -0x3E800000, 5, 0, 0);
            return;
        case 1:
            if (func_02083438(&data_0210f110, 0) == 0) {
                return;
            }
            if (func_02083438(&data_0210f110, 1) == 0) {
                return;
            }
            temp_r5 = func_02098a88(&data_02107b98);
            var_r6  = 0;
            if ((func_020992cc(&data_02113694, 0x1F) != 0) && (temp_r5 == 8)) {
                var_r6 = 1;
            }
            if ((temp_r5 != 0x28) && (temp_r5 != 0x29) && (temp_r5 != 0x2B) && (temp_r5 != 0x2C)) {
                if (var_r6 == 0) {
                    func_02009e1c(&data_02101140, 0xA);
                }
            }
            func_02082b04(&data_0210f110, 0, 0x3F, 2, 0, 1, 0);
            func_02082b04(&data_0210f110, 1, 0x3F, 2, 0, 1, 0);
            M2C_FIELD(arg0, u32 *, 0x1C) = 2U;
            return;
        case 2:
            if (func_02082d64(&data_0210f110, 0) == 0) {
                return;
            }
            if (func_02082d64(&data_0210f110, 1) == 0) {
                return;
            }
            func_020830a8(&data_0210f110, 0, 1, -0x3E800000, 1);
            func_020831b4(&data_0210f110, 0, 1, -0x3E800000, 1);
            M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
            return;
        case 3:
            if (func_02083438(&data_0210f110, 0) == 0) {
                return;
            }
            if (func_02083438(&data_0210f110, 1) == 0) {
                return;
            }
            func_02033f88(arg0);
            func_02033f40(arg0);
            M2C_FIELD(arg0, s32 *, 0x108) = 0xA;
            return;
    }
}
