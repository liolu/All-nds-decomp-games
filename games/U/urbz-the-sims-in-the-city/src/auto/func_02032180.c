/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200be50();                      /* extern */
M2C_UNK func_02031da0();                      /* extern */
M2C_UNK func_0205d460();                            /* extern */

void func_02032180(void *arg0) {
    u8 temp_r0;

    func_0205d460();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x104);
    switch (temp_r0) {                              /* irregular */
        case 4:
            func_02031da0(arg0);
            return;
        case 1:
            func_0200be50(arg0);
            return;
    }
}
