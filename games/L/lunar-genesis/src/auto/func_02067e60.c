/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02020cc4(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020acb4c;
extern s32 data_02138394;

void func_02067e60(void) {
    data_02138394 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 0xA, 0x32, 1));
    func_02020fa4(&data_020acb4c, 0xA, 0x32, data_02138394, 0);
    func_02020cc4(&data_020acb4c, 1);
}
