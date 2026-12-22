/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020624f8();              /* extern */
s32 func_02084e10();                                /* extern */
s32 func_02084e18();                         /* extern */

void func_0208eb10(M2C_UNK arg0) {
    s32 sp0;

    sp0 = func_02084e10();
    func_020624f8(&sp0, 4);
    sp0 = func_02084e18(arg0);
    func_020624f8(&sp0, 4);
}
