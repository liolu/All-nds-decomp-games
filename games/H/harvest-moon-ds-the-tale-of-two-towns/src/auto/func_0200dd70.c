/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200dcf0();                            /* extern */
s32 func_0201088c();                                /* extern */
s32 func_02014114();                         /* extern */
M2C_UNK func_0201416c();                         /* extern */
M2C_UNK func_02025cf8();       /* extern */
M2C_UNK func_02029d98();                            /* extern */
extern M2C_UNK data_0205aa64;

void func_0200dd70(void) {
    func_02029d98();
    if (M2C_FIELD(&data_0205aa64, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_0205aa64, s32 *, 0xC) = func_02014114(2);
    }
    func_0200dcf0();
    func_0201416c(M2C_FIELD(&data_0205aa64, s32 *, 0xC));
    M2C_FIELD(&data_0205aa64, s32 *, 0xC) = 0;
    func_02025cf8(0, func_0201088c(), 0x168);
}
