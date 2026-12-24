/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020acb4c;
extern s32 data_0213b730;
extern s32 data_0213b734;

void func_02075008(void) {
    data_0213b730 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 0xED, 1));
    func_02020fa4(&data_020acb4c, 1, 0xED, data_0213b730, 0);
    data_0213b734 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 0xEC, 1));
    func_02020fa4(&data_020acb4c, 1, 0xEC, data_0213b734, 0);
}
