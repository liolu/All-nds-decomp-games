/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0208cbb0();    /* extern */

void func_0208ce54(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_0201bbb0();
    func_0208cbb0(arg0, M2C_FIELD(temp_r0, s8 *, 6), M2C_FIELD(temp_r0, s8 *, 7), arg1);
}
