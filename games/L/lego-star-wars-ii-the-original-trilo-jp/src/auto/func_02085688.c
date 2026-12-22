/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020624f8();             /* extern */
extern M2C_UNK data_02109840;

void func_02085688(void *arg0, void *arg1) {
    u32 var_r4;
    u8 temp_ip;
    void *temp_r2;

    var_r4                    = 0;
    M2C_FIELD(arg1, s32 *, 0) = 0x88CC44FF;
    do {
        temp_r2 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02109840 + (var_r4 * 4))), void **, 0x50);
        if ((temp_r2 != NULL) && (temp_ip = M2C_FIELD(temp_r2, u8 *, 0x6BF), ((u32) temp_ip < 0x54U))) {
            M2C_FIELD((arg1 + (var_r4 * 2)), s16 *, 4) = (s16) temp_ip;
        } else {
            M2C_FIELD((arg1 + (var_r4 * 2)), s16 *, 4) = 0x65;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    M2C_FIELD(arg1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x45A9);
    M2C_FIELD(arg1, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 0x45AA);
    func_020624f8(arg1, 0xC);
}
