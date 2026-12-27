/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020e7634();                                /* extern */
extern M2C_UNK func_020da028;

void func_020da004(void) {
    if (func_020e7634() == -2) {
        return;
    }
    func_020d6c58(&func_020da028);
}
