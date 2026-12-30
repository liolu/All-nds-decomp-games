#include "m2c.h"

M2C_UNK func_020bfedc();                            /* extern */
M2C_UNK func_020c2ec4();                            /* extern */

void func_020079cc(void) {
    func_020bfedc();
    *(s32 *) 0x04000540 = 1;
    func_020c2ec4();
}
