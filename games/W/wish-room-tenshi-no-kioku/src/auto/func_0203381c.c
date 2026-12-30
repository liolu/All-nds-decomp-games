#include "m2c.h"

void func_0209ad68();
void func_02081ce4();
void func_02081df0();
s32 func_02082074();
s32 func_020970e0();
s32 func_020977d4();
s32 func_02009d70();
s32 func_02081740();
s32 func_020819a0();
void func_02033548();
void func_02033500();
extern M2C_UNK data_020fddfc;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;

void func_0203381c(void *arg0) {
    s32 temp_r5;
    s32 var_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            func_0209ad68(&data_020fddfc);
            M2C_FIELD(arg0, u32 *, 0x1C) = 1U;
            func_02081ce4(&data_0210bc88, -0x3E800000, 5, 0, 0);
            func_02081df0(&data_0210bc88, -0x3E800000, 5, 0, 0);
            return;
        case 1:
            if (func_02082074(&data_0210bc88, 0) == 0) {
                return;
            }
            if (func_02082074(&data_0210bc88, 1) == 0) {
                return;
            }
            temp_r5 = func_020970e0(&data_02104738);
            var_r6  = 0;
            if ((func_020977d4(&data_0211020c, 0x1F) != 0) && (temp_r5 == 8)) {
                var_r6 = 1;
            }
            if ((temp_r5 != 0x28) && (temp_r5 != 0x29) && (temp_r5 != 0x2B) && (temp_r5 != 0x2C)) {
                if (var_r6 == 0) {
                    func_02009d70(&data_020fe160, 0xA);
                }
            }
            func_02081740(&data_0210bc88, 0, 0x3F, 2, 0, 1, 0);
            func_02081740(&data_0210bc88, 1, 0x3F, 2, 0, 1, 0);
            M2C_FIELD(arg0, u32 *, 0x1C) = 2U;
            return;
        case 2:
            if (func_020819a0(&data_0210bc88, 0) == 0) {
                return;
            }
            if (func_020819a0(&data_0210bc88, 1) == 0) {
                return;
            }
            func_02081ce4(&data_0210bc88, 0, 1, -0x3E800000, 1);
            func_02081df0(&data_0210bc88, 0, 1, -0x3E800000, 1);
            M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
            return;
        case 3:
            if (func_02082074(&data_0210bc88, 0) == 0) {
                return;
            }
            if (func_02082074(&data_0210bc88, 1) == 0) {
                return;
            }
            func_02033548(arg0);
            func_02033500(arg0);
            M2C_FIELD(arg0, s32 *, 0x108) = 0xA;
            return;
    }
}
