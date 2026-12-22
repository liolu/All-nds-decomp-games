/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_0208cb6c();             /* extern */

void func_0208cb90(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_0201bbb0();
    func_0208cb6c(arg0, M2C_FIELD(temp_r0, s8 *, 6), M2C_FIELD(temp_r0, s8 *, 7));
}
