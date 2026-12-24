#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */

void func_02073510(void) {
    *(s32 *) 0x04000540 = 1;
    VBlankIntrWait();
}
