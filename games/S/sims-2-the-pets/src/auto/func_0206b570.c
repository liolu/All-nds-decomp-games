/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02031d84();                         /* extern */
M2C_UNK func_02039094(); /* extern */

void func_0206b570(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02031d84(0x6C);
    if (temp_r0 == 0) {
        return;
    }
    func_02039094(temp_r0, arg0, arg1, 0);
}
