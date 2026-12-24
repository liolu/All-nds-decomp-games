#include "m2c.h"

M2C_UNK func_02082758(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3e8(); /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

void func_02019ecc(void) {
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a46c(&data_02101b44, 1, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_0208a3e8(&data_02101b44, 1, 0);
}
