/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02028680(M2C_UNK *, s16, s16, u16);    /* extern */
extern M2C_UNK data_020b10e8;
extern M2C_UNK data_020b16ec;
extern M2C_UNK data_020b16f4;
extern M2C_UNK data_020b21ec;

void func_02023ee8(void) {
    s16 var_r1;
    s16 var_r2;

    if (M2C_FIELD(&data_020b16ec, s32 *, 0xC0) != 0) {
        return;
    }
    var_r1 = M2C_FIELD(&data_020b21ec, s16 *, 0xF0);
    var_r2 = M2C_FIELD(&data_020b21ec, s16 *, 0xF2);
    if (M2C_FIELD(&data_020b10e8, u8 *, 0x29B) != 0) {
        var_r1 += M2C_FIELD(&data_020b16ec, s8 *, 0xC5C);
        var_r2 += M2C_FIELD(&data_020b16ec, s8 *, 0xC5D);
    }
    func_02028680(&data_020b16f4, var_r1, var_r2, M2C_FIELD(&data_020b21ec, u16 *, 0xF6));
}
