/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e06b8();                            /* extern */
M2C_UNK func_020e590c();                            /* extern */
extern M2C_UNK func_020e074c;

void func_020e0698(void) {
    func_020e06b8();
    func_020d31ac();
    func_020e590c();
    func_020d6c58(&func_020e074c);
}
