/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021146a0();                            /* extern */
s32 func_02114884();                /* extern */
M2C_UNK func_021148ac();          /* extern */
extern u16 data_022d8270;
extern M2C_UNK func_021124bc;

void func_02112500(void) {
    if (data_022d8270 != 0) {
        return;
    }
    data_022d8270 = 1;
    func_021146a0();
    do {

    } while (func_02114884(0xC, 1) == 0);
    func_021148ac(0xC, &func_021124bc);
}
