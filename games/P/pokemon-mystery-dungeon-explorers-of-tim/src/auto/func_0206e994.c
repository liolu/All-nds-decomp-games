/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070c20();                            /* extern */
s32 func_02070e04();                /* extern */
M2C_UNK func_02070e2c();          /* extern */
extern u16 data_022b86b0;
extern M2C_UNK func_0206e950;

void func_0206e994(void) {
    if (data_022b86b0 != 0) {
        return;
    }
    data_022b86b0 = 1;
    func_02070c20();
    do {

    } while (func_02070e04(0xC, 1) == 0);
    func_02070e2c(0xC, &func_0206e950);
}
