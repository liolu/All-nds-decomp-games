/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_020306e4();                            /* extern */
M2C_UNK func_020307bc();                            /* extern */
M2C_UNK func_020347f0(); /* extern */
M2C_UNK func_02034b1c(); /* extern */
M2C_UNK func_02034ef0();                     /* extern */
extern M2C_UNK data_020de9f0;
extern M2C_UNK data_020debf0;

void func_02030688(void) {
    func_02034ef0(0x60);
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 4;
    func_02034b1c(&data_020debf0, 0, 0x2000);
    func_020347f0(&data_020de9f0, 0, 0x200);
    func_020306e4();
    func_020307bc();
}
