/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern u8 data_020d60a8;
extern M2C_UNK data_020d60b8;

void func_02039388(s16 arg0, s16 arg1) {
    u32 var_ip;
    void *temp_r2;
    void *temp_r2_2;

    if (data_020d60a8 != 0xFF) {
        return;
    }
    var_ip = 0;
    do {
        temp_r2 = *((M2C_UNK *) ((s8 *) &data_020d60b8 + (var_ip * 4)));
        var_ip += 1;
        if (temp_r2 != NULL) {
            temp_r2_2                         = M2C_FIELD(temp_r2, void **, 0x30);
            M2C_FIELD(temp_r2_2, s16 *, 0x10) = arg0;
            M2C_FIELD(temp_r2_2, s16 *, 0x12) = arg1;
        }
    } while (var_ip < 0xCU);
}
