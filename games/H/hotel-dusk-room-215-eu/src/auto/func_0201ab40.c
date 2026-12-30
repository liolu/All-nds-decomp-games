#include "m2c.h"

M2C_UNK func_02083f6c(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bbfc(); /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

void func_0201ab40(void) {
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bc80(&data_02105024, 1, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_0208bbfc(&data_02105024, 1, 0);
}
