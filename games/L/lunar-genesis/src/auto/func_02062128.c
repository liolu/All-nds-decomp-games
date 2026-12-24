/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02020cc4(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020acb4c;
extern M2C_UNK data_020b16ec;

void func_02062128(void) {
    if (M2C_FIELD(&data_020b16ec, s32 *, 0x98) != 0) {
        return;
    }
    M2C_FIELD(&data_020b16ec, s32 *, 0x98) = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 7, 0xA, 1));
    func_02020fa4(&data_020acb4c, 7, 0xA, M2C_FIELD(&data_020b16ec, s32 *, 0x98), 0);
    func_02020cc4(&data_020acb4c, 1);
}
