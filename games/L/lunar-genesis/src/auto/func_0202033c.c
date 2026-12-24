/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02015e98(M2C_UNK);                         /* extern */
s32 func_02015ef8(M2C_UNK);                         /* extern */
M2C_UNK func_0201967c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02020edc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0205e2c0();                            /* extern */
M2C_UNK func_0207f7f4(s32, M2C_UNK, s32);           /* extern */
s32 func_020816f8(M2C_UNK, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_020ac5b0;
extern s32 data_020ac614;
extern s32 data_020ac618;
extern s32 data_020ac61c;
extern s32 data_020ac620;
extern s32 data_020ac624;
extern s32 data_020ac628;
extern s32 data_020ac62c;
extern s32 data_020ac630;
extern s32 data_020ac634;
extern M2C_UNK data_020acb4c;

void func_0202033c(void) {
    s32 temp_r0;

    data_020ac624 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 1, 1));
    func_02020fa4(&data_020acb4c, 1, 1, data_020ac624, 0);
    func_0201967c(&data_020ac5b0, 2);
    data_020ac628 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 7, 1));
    func_02020fa4(&data_020acb4c, 1, 7, data_020ac628, 0);
    data_020ac620 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 8, 1));
    func_02020fa4(&data_020acb4c, 1, 8, data_020ac620, 0);
    data_020ac61c = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 1, 9, 1));
    func_02020fa4(&data_020acb4c, 1, 9, data_020ac61c, 0);
    data_020ac618 = func_02015ef8(0);
    data_020ac614 = func_02015e98(0);
    temp_r0       = func_020816f8(0, -1, 0x1130);
    data_020ac62c = temp_r0;
    func_0207f7f4(temp_r0, 0, 0x1130);
    data_020ac634 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 4, 0x3A, 1));
    func_02020fa4(&data_020acb4c, 4, 0x3A, data_020ac634, 0);
    data_020ac630 = func_020816f8(0, -1, func_02020edc(&data_020acb4c, 4, 0x3D, 1));
    func_02020fa4(&data_020acb4c, 4, 0x3D, data_020ac630, 0);
    func_0205e2c0();
}
