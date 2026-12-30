#include "m2c.h"

M2C_UNK func_020065bc();          /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02065b84();                         /* extern */
M2C_UNK func_02082fe4();          /* extern */
M2C_UNK func_02083bc4();          /* extern */
M2C_UNK func_02084c34(); /* extern */
M2C_UNK func_02085468(); /* extern */
M2C_UNK func_0208a778(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;

s32 func_ov036_022003e0(s32 arg0) {
    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x2B8, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02027570(arg0 + 0xC, -1);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_020065bc(&data_02100ee8, 0);
    func_02065b84(arg0);
    return 1;
}
