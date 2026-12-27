/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d2638();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e499c();                            /* extern */
s32 func_020e7648();                                /* extern */
extern M2C_UNK func_020db2dc;

void func_020dc350(void) {
    if (func_020e7648() != 0) {
        return;
    }
    func_020d2638();
    func_020e499c();
    func_020d6c58(&func_020db2dc);
}
