/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020eb810(); /* extern */
M2C_UNK func_020ec300();            /* extern */
extern M2C_UNK func_020d8ff8;

void func_020d8fc4(void) {
    func_020eb810(2, 0, 0x15, 8);
    func_020ec300(0, 0x15);
    func_020d6c58(&func_020d8ff8);
}
