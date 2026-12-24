/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02015ef8(M2C_UNK);                         /* extern */
s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0207f7f4(s32, M2C_UNK, s32);           /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern s32 data_020ac610;
extern s32 data_020ac618;
extern s32 data_020ac620;
extern s32 data_020ac624;
extern s32 data_020ac62c;
extern M2C_UNK data_020acb4c;

void func_02020a94(void) {
    s32 temp_r0;

    data_020ac624 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 1, 1));
    func_02020fa4(&data_020acb4c, 1, 1, data_020ac624, 0);
    data_020ac620 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 8, 1));
    func_02020fa4(&data_020acb4c, 1, 8, data_020ac620, 0);
    data_020ac610 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 6, 1));
    func_02020fa4(&data_020acb4c, 1, 6, data_020ac610, 0);
    data_020ac618 = func_02015ef8(0);
    temp_r0       = func_020816f8(0, -1, 0x1130);
    data_020ac62c = temp_r0;
    func_0207f7f4(temp_r0, 0, 0x1130);
}
