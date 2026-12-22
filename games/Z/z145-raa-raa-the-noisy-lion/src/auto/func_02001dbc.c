/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_020020a4();                         /* extern */

void func_02001dbc(void) {
    func_020020a4(0x04000400);
    do {

    } while (M2C_FIELD((void *) 0x04000400, s32 *, 0x200) & 0x08000000);
}
