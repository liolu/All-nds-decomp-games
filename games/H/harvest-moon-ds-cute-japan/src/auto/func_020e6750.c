#include "engine.h"
#include "m2c.h"

M2C_UNK func_020ca4b4(M2C_UNK);
s32 func_020ca440(u32);
void func_020f7834(s32, s32);
void func_020f7774(s32, s32);

extern u8 data_02169144[];
extern u8 data_02169080[];

void func_020e6750(s32 arg0) {
    s32 var_r1;
    u16 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (func_020ca4b4(0xB4) + 0x3C);
    func_020f7834(arg0, func_020ca4b4(3));
    temp_r0 = (u16) M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0) {
        case 0:
            var_r1 = 0;
            break;
        case 1:
            var_r1 = 1;
            break;
        case 5:
            var_r1 = 2;
            break;
        case 7:
            var_r1 = 3;
            break;
        default:
        case 2:
        case 3:
        case 4:
        case 6:
            func_020f7774(arg0, 0);
            var_r1 = 0;
            break;
    }
    if (func_020ca440((u32) data_02169080[var_r1]) == 0) {
        return;
    }
    func_020f7774(arg0, (s32) data_02169144[func_020ca4b4(9)]);
}
