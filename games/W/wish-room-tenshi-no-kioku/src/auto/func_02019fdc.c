#include "m2c.h"

M2C_UNK func_02082ba8(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

void func_02019fdc(void) {
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    func_0208ab74(&data_02102044, 0, 1);
    func_0208ab74(&data_02102044, 1, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208aaf0(&data_02102044, 1, 0);
}
