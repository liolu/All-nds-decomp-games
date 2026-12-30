#include "m2c.h"

M2C_UNK func_02037bcc();                            /* extern */

void func_02036c58(void) {
    func_02037bcc();
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 2;
}
