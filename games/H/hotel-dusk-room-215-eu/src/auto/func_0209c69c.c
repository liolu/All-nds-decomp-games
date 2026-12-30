#include "m2c.h"

M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_02082b04(); /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_02083f6c(); /* extern */
M2C_UNK func_0208bbfc(); /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

void func_0209c69c(void) {
    func_02083f6c(&data_0210f110, 0, 0xE);
    func_02083f6c(&data_0210f110, 1, 0xE);
    if ((func_02082d64(&data_0210f110, 0) != 0) && (func_02082d64(&data_0210f110, 1) != 0)) {
        func_02082b04(&data_0210f110, 0, 0x36, 3, -0x3E800000, 1, 0);
        func_02082b04(&data_0210f110, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bc80(&data_02105024, 1, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_0208bbfc(&data_02105024, 1, 0);
    func_02007af0(&data_02100ee8, 0);
}
