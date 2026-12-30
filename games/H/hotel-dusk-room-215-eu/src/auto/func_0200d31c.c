#include "m2c.h"

M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_0200dd24();                     /* extern */
M2C_UNK func_02082b04(); /* extern */
M2C_UNK func_0208f67c(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;

s32 func_0200d31c(M2C_UNK arg0) {
    func_0208f67c(&data_0210ac48, 0xE, 0);
    func_0200dd24(arg0);
    func_02082b04(&data_0210f110, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 2, -0x3E800000, 1, 0);
    func_02007a88(&data_02100ee8);
    return 1;
}
