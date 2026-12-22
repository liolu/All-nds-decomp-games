/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020854ac();                                /* extern */
void *func_020925bc();                              /* extern */
M2C_UNK func_0209f214();                     /* extern */

void func_0209eae8(void) {
    if (func_020854ac() != 0) {
        return;
    }
    if (M2C_FIELD(func_020925bc(), s32 *, 0xC) == 0) {
        func_0209f214(0x39);
        return;
    }
    func_0209f214(0x4B);
}
