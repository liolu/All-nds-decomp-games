#include "m2c.h"

M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_02082010(); /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_02083478(); /* extern */
M2C_UNK func_0208b3d4(); /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

void func_0209c600(void) {
    func_02083478(&data_0210c074, 0, 0xE);
    func_02083478(&data_0210c074, 1, 0xE);
    if ((func_02082270(&data_0210c074, 0) != 0) && (func_02082270(&data_0210c074, 1) != 0)) {
        func_02082010(&data_0210c074, 0, 0x36, 3, -0x3E800000, 1, 0);
        func_02082010(&data_0210c074, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    func_0208b458(&data_02101f88, 0, 1);
    func_0208b458(&data_02101f88, 1, 1);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
    func_02007a34(&data_020fde48, 0);
}
