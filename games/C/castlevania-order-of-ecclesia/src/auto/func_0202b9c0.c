#include "m2c.h"

M2C_UNK func_02006f8c();              /* extern */
M2C_UNK func_02008c18();     /* extern */
extern M2C_UNK data_02101200;

void func_0202b9c0(void) {
    func_02006f8c(&data_02101200, 0x8084);
    func_02008c18(&data_02101200, 0, 0x8084);
}
