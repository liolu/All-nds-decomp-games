#include "m2c.h"

M2C_UNK func_02100840();                     /* extern */
M2C_UNK func_02100aa4();                            /* extern */
void *func_02102ef4();                              /* extern */

void func_02100940(void) {
    if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(func_02102ef4(), u8 *, 0x15) == 3) {
        return;
    }
    func_02100aa4();
    func_02100840(1);
}
