#include "m2c.h"

M2C_UNK func_020befa8();                            /* extern */
M2C_UNK func_020c30dc();                            /* extern */

void func_020079f4(void) {
    func_020befa8();
    *(s32 *) 0x04000540 = 1;
    func_020c30dc();
}
