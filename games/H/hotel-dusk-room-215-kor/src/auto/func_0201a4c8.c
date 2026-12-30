#include "m2c.h"

M2C_UNK func_02083478(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3d4(); /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

void func_0201a4c8(void) {
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    func_0208b458(&data_02101f88, 0, 1);
    func_0208b458(&data_02101f88, 1, 1);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
}
