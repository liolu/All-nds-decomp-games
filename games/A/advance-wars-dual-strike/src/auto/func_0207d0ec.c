/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c7f4();                                /* extern */
M2C_UNK func_0207dedc();                     /* extern */
s32 func_0207e334();                                /* extern */
extern void *data_0217d820;

void func_0207d0ec(void) {
    if (func_0207e334() == 0) {
        return;
    }
    M2C_FIELD(data_0217d820, s8 *, 0xC) = 0;
    if (func_0207c7f4() == 0) {
        return;
    }
    func_0207dedc(1);
}
