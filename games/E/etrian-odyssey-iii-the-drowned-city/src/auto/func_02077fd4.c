/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
void *func_02077ff0();                              /* extern */

void func_02077fd4(void) {
    void *temp_r4;

    temp_r4 = func_02077ff0();
    func_02035f40(func_0201b55c(), M2C_FIELD(temp_r4, s32 *, 0x20));
}
