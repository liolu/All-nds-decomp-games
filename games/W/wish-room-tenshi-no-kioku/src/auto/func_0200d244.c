#include "m2c.h"

M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_0200da28();                     /* extern */
M2C_UNK func_02081740(); /* extern */
M2C_UNK func_0208de04(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;

s32 func_0200d244(M2C_UNK arg0) {
    func_0208de04(&data_021077c0, 0xE, 0);
    func_0200da28(arg0);
    func_02081740(&data_0210bc88, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 2, -0x3E800000, 1, 0);
    func_020079dc(&data_020fdf08);
    return 1;
}
