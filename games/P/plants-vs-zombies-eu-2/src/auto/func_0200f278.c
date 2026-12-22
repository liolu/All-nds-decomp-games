/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_0200e8d0();          /* extern */
M2C_UNK func_0200ee24();                         /* extern */
M2C_UNK func_0200f1bc();   /* extern */
extern M2C_UNK func_0200f16c;

void func_0200f278(s32 arg0) {
    if (arg0 == 0) {
        func_020069f4();
    }
    func_0200f1bc(0, 0, 0);
    func_0200ee24(arg0);
    func_0200e8d0(&func_0200f16c, 0);
}
