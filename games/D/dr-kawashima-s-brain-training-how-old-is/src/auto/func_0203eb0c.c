/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202ed78();
extern M2C_UNK data_020da7d8;

void func_0203eb0c(s32 arg0) {
    s32 temp_r1;
    s32 var_ip;
    u8 temp_r3;
    u8 temp_r3_2;
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x6DC);
    var_ip  = 0;
    temp_r2 = **((s32 **) ((s8 *) &data_020da7d8 + (M2C_FIELD(arg0, s32 *, 0x6D8) * 4)));
    if (temp_r3 != M2C_FIELD(temp_r2, u8 *, 5)) {
        M2C_FIELD(temp_r2, u8 *, 5) = temp_r3;
        var_ip                      = 1;
    }
    temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x6DD);
    temp_r2_2 = **((s32 **) ((s8 *) &data_020da7d8 + (M2C_FIELD(arg0, s32 *, 0x6D8) * 4)));
    if (temp_r3_2 != M2C_FIELD(temp_r2_2, u8 *, 4)) {
        var_ip                        = 1;
        M2C_FIELD(temp_r2_2, u8 *, 4) = temp_r3_2;
    }
    if (var_ip == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6D8);
    func_0202ed78(*((M2C_UNK *) ((s8 *) &data_020da7d8 + (temp_r1 * 4))), temp_r1);
}
