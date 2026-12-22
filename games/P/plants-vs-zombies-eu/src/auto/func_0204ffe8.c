/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02051afc();                         /* extern */

void func_0204ffe8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        return;
    }
    func_02051afc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4) * 0x60);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
