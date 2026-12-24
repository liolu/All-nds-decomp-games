#include "m2c.h"

M2C_UNK func_02006618();     /* extern */
M2C_UNK func_02027f9c();                            /* extern */
M2C_UNK func_020bdac0();                            /* extern */
extern M2C_UNK data_02107cc4;

void func_020bda60(void) {
    func_02027f9c();
    func_020bdac0();
    func_02006618(&data_02107cc4, 0, 0xCEC);
}
