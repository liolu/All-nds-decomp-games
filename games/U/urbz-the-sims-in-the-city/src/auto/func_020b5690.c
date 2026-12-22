/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b458c();          /* extern */
s32 func_020b823c();                                /* extern */
M2C_UNK func_020b8250();                         /* extern */
extern M2C_UNK data_0214aa64;

void func_020b5690(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020b823c();
    func_020b458c(&data_0214aa64, arg0);
    func_020b8250(temp_r4);
}
