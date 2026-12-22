/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0208eb08(); /* extern */

void func_0208edb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    temp_r4 = func_0201bbb0();
    func_0208eb08(arg0, arg1, arg2, M2C_FIELD(temp_r4, s8 *, 6), (s32) M2C_FIELD(func_0201bbb0(), s8 *, 7));
}
