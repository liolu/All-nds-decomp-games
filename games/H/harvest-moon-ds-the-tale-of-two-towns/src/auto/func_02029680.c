/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern u16 data_020602bc;
extern M2C_UNK func_02026b94;

void func_02029680(void) {
    if (data_020602bc != 0) {
        return;
    }
    data_020602bc = 1;
    func_02029aa8();
    do {

    } while (func_02029bfc(0xC, 1) == 0);
    func_02029bb0(0xC, &func_02026b94);
}
