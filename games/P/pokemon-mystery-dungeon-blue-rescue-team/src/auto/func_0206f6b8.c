/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006500();                            /* extern */
M2C_UNK func_02006e0c();                     /* extern */
M2C_UNK func_0200e8bc();                            /* extern */
M2C_UNK func_0200f158();                            /* extern */
s32 func_02020614();       /* extern */
M2C_UNK func_02029cf4();          /* extern */
extern M2C_UNK data_020b9c44;

void func_0206f6b8(void) {
    M2C_UNK var_r4;

    if (func_02020614(4, 0xB, 0) != 0) {
        var_r4 = 0;
    } else if (func_02020614(4, 0xF, 0) != 0) {
        var_r4 = 1;
    } else if (func_02020614(4, 0x12, 0) != 0) {
        var_r4 = 2;
    } else {
        var_r4 = 3;
    }
    func_02029cf4(&data_020b9c44, var_r4);
    func_02006e0c(var_r4);
    func_0200e8bc();
    func_0200f158();
    func_02006500();
}
