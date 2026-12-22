/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_02037830();                                /* extern */

void func_02021914(void *arg0) {
    if (func_02037830() == 1) {
        func_02012690(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
}
