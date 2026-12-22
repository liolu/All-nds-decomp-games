/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003124();                /* extern */
extern M2C_UNK data_020943a0;
extern s32 data_020a8680;

void func_0204069c(void) {
    s32 var_ip;
    u8 temp_r2;
    void *temp_r1;

    func_02003124(data_020a8680, 0x1D8);
    var_ip = 0;
    do {
        temp_r2 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020943a0 + (var_ip * 4))), u8 *, 2);
        temp_r1 = data_020a8680 + var_ip;
        var_ip += 1;
        M2C_FIELD(temp_r1, u8 *, 0x12C) = temp_r2;
    } while (var_ip < 0x17);
}
