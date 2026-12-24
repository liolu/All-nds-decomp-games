#include "m2c.h"

M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_020812f0(); /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_02082758(); /* extern */
M2C_UNK func_0208a3e8(); /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

void func_0209ab58(void) {
    func_02082758(&data_0210bc08, 0, 0xE);
    func_02082758(&data_0210bc08, 1, 0xE);
    if ((func_02081550(&data_0210bc08, 0) != 0) && (func_02081550(&data_0210bc08, 1) != 0)) {
        func_020812f0(&data_0210bc08, 0, 0x36, 3, -0x3E800000, 1, 0);
        func_020812f0(&data_0210bc08, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a46c(&data_02101b44, 1, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_0208a3e8(&data_02101b44, 1, 0);
    func_02007a5c(&data_020fda08, 0);
}
