#include "m2c.h"

M2C_UNK func_02027708(M2C_UNK);
M2C_UNK func_0203b944(M2C_UNK);
M2C_UNK func_0203c224(u8, u8, M2C_UNK);
M2C_UNK func_0203d0b0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *);
extern M2C_UNK data_0206bb3c;
extern M2C_UNK data_0206bb48;
extern M2C_UNK data_020b8b4c;

void func_0202776c(void) {
    u8 var_r7;

    func_0203b944(0);
    var_r7 = 0;
    do {
        func_0203c224(((s8 *) &data_0206bb3c)[var_r7], M2C_FIELD(&data_0206bb48, u8 *, 1), 0xC0);
        var_r7 += 1;
    } while ((u32) var_r7 < 9U);
    func_0203d0b0(0, 0, 0xFF, 0x30, 0, 0, &data_020b8b4c);
    func_02027708(0);
    func_0203c224(9U, 9U, 0xC0);
}
