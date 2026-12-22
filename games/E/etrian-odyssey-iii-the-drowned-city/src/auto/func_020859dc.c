/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02085ae4();                            /* extern */
M2C_UNK func_02085e3c();                            /* extern */
M2C_UNK func_02085fc0();                            /* extern */
M2C_UNK func_020861a4();                         /* extern */
M2C_UNK func_02086524();                            /* extern */
void *func_02086534();                              /* extern */

s32 func_020859dc(void) {
    void *temp_r4;

    temp_r4 = func_02086534();
    func_02086524();
    func_02085ae4();
    func_02085e3c();
    func_020861a4(M2C_FIELD(temp_r4, s32 *, 8));
    func_02085fc0();
    return 1;
}
