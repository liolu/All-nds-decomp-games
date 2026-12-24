/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_0222490c();
void func_ov024_02224734();
void func_ov024_0222476c(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = arg1;
    if (func_ov024_0222490c(arg0, arg1) == 0) {
        var_r5 = 0xF;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r5;
    switch ((u32) var_r5) {                         /* irregular */
        case 3:
            func_ov024_02224734(arg0, 0xC1C, 0x76C, 0x47E);
            return;
        case 15:
            func_ov024_02224734(arg0, 0x1392, 0xE10, 0x53C);
            return;
        case 6:
            func_ov024_02224734(arg0, 0x12C0, 0xABE, 0x384);
            return;
        case 14:
            func_ov024_02224734(arg0, 0x12B6, 0xCD0, 0x3E8);
            return;
        case 13:
            func_ov024_02224734(arg0, 0x1595, 0xBF9, 0x3E8);
            return;
        case 9:
            func_ov024_02224734(arg0, 0x12CA, 0xA5A, 0x3DE);
            return;
        case 21:
            func_ov024_02224734(arg0, 0x9C4, 0x5DC, 0x384);
            return;
        case 8:
            func_ov024_02224734(arg0, 0xFAA, 0xB4A, 0x384);
            return;
        case 11:
            func_ov024_02224734(arg0, 0x1130, 0x910, 0x3E8);
            return;
        case 12:
            func_ov024_02224734(arg0, 0x128E, 0xB54, 0x3F2);
            return;
        case 10:
            func_ov024_02224734(arg0, 0xD02, 0x9C4, 0x3DE);
            return;
        case 16:
            func_ov024_02224734(arg0, 0xBB8, 0x76C, 0x3DE);
            return;
        case 17:
            func_ov024_02224734(arg0, 0x1004, 0xC80, 0x53C);
            return;
        case 4:
            func_ov024_02224734(arg0, 0xC1C, 0x79E, 0x3E8);
            return;
        default:
            func_ov024_02224734(arg0, 0x708, 0x4B0, (s32) (0x4B0U >> 2));
            return;
    }
}
