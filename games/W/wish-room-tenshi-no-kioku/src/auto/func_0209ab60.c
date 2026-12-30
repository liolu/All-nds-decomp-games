#include "m2c.h"

M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_02081740(); /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_02082ba8(); /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

void func_0209ab60(void) {
    func_02082ba8(&data_0210bc88, 0, 0xE);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    if ((func_020819a0(&data_0210bc88, 0) != 0) && (func_020819a0(&data_0210bc88, 1) != 0)) {
        func_02081740(&data_0210bc88, 0, 0x36, 3, -0x3E800000, 1, 0);
        func_02081740(&data_0210bc88, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    func_0208ab74(&data_02102044, 0, 1);
    func_0208ab74(&data_02102044, 1, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208aaf0(&data_02102044, 1, 0);
    func_02007a44(&data_020fdf08, 0);
}
