/* compiler: 2.0/sp1p5 */
#include "m2c.h"
s32 func_0206e1e8();

s32 func_0206e31c(s8 *arg0, u32 arg1) {
    s32 var_ip;
    s32 var_ip_2;
    u32 temp_r2;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r2_2;

    switch (arg1) {
    case 1:
        return func_0206e1e8(arg0, 1);
    case 2:
        return func_0206e1e8(arg0, 2);
    case 3:
        return func_0206e1e8(arg0, 3);
    case 4:
        return func_0206e1e8(arg0, 4);
    case 5:
        return func_0206e1e8(arg0, 5);
    case 6:
        return func_0206e1e8(arg0, 6);
    case 7:
        return func_0206e1e8(arg0, 7);
    case 9:
        temp_r3 = M2C_FIELD(arg0, u32 *, 0xDF8);
        var_ip = 0;
        if (temp_r3 == 0) {
            var_ip = M2C_FIELD(arg0, s32 *, 0xCF4);
        } else {
            temp_r2 = M2C_FIELD(arg0, u32 *, 0xDC8);
            if (temp_r3 < (u32) (temp_r2 + 1)) {
                var_ip = M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0xCF4);
            } else if (temp_r3 <= (u32) (temp_r2 + M2C_FIELD(arg0, s32 *, 0xDCC) + 1)) {
                var_ip = M2C_FIELD((arg0 + ((temp_r3 - temp_r2) * 4)), s32 *, 0xD1C);
            }
        }
        M2C_FIELD(arg0, u32 *, 0xDF8) += 1;
        return var_ip;
    case 11:
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xDC8);
        temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xDF8);
        var_ip_2 = 0;
        if (temp_r2_2 < temp_r3_2) {
            var_ip_2 = M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0xCF8);
        } else if (temp_r2_2 < (u32) (temp_r3_2 + M2C_FIELD(arg0, s32 *, 0xDCC))) {
            var_ip_2 = M2C_FIELD((arg0 + ((temp_r2_2 - temp_r3_2) * 4)), s32 *, 0xD20);
        }
        M2C_FIELD(arg0, u32 *, 0xDF8) += 1;
        return var_ip_2;
    default:
    case 0:
    case 8:
    case 10:
        return 0;
    }
}
