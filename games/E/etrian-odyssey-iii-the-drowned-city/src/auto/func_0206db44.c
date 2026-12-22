/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */
M2C_UNK func_0206dc30();                            /* extern */
M2C_UNK func_0206dcc8();                            /* extern */

void func_0206db44(s32 arg0) {
    if (func_0206d6e4() == NULL) {
        return;
    }
    func_0206dcc8();
    M2C_FIELD(func_0206d6e4(), s32 *, 0x28) = arg0;
    func_0206dc30();
    M2C_FIELD(func_0206d6e4(), s32 *, 0x34) = 0;
    M2C_FIELD(func_0206d6e4(), s32 *, 0x38) = 1;
    if (M2C_FIELD(func_0206d6e4(), s32 *, 0x28) == 0) {
        M2C_FIELD(func_0206d6e4(), s32 *, 4) = -0xC9;
        M2C_FIELD(func_0206d6e4(), s32 *, 8) = 0;
        return;
    }
    M2C_FIELD(func_0206d6e4(), s32 *, 4) = 0x100;
    M2C_FIELD(func_0206d6e4(), s32 *, 8) = 0;
}
